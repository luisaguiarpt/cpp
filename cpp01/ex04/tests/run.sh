#!/bin/bash
# Usage: ./tests/run.sh (works from any directory)

cd "$(dirname "$0")/.." || exit 1

FORBIDDEN=tests/forbidden.txt
PASS=0
FAIL=0

# Runs on any exit, Ctrl-C included, so git can always read forbidden.txt
cleanup() {
	chmod 644 "$FORBIDDEN"
	rm -f tests/*.replace
}
trap cleanup EXIT
trap 'exit 130' INT TERM

ok() { echo "[OK] $1"; PASS=$((PASS + 1)); }
ko() { echo "[KO] $1: $2"; FAIL=$((FAIL + 1)); }

# check <file> <s1> <s2> <expected>   (expected is a printf format: \n = newline)
check() {
	local file="tests/$1" name="$1: '$2' -> '$3'" status

	rm -f "$file.replace"
	./sed "$file" "$2" "$3"
	status=$?
	if [ "$status" -ne 0 ]; then
		ko "$name" "exit status $status"
	elif [ ! -f "$file.replace" ]; then
		ko "$name" "$file.replace wasn't created"
	elif ! diff -u --label expected --label result <(printf "$4") "$file.replace"; then
		ko "$name" "wrong output"
	else
		ok "$name"
	fi
}

# An unreadable file must give an error and no .replace file
check_forbidden() {
	local name="forbidden.txt: no read permission" status

	rm -f "$FORBIDDEN.replace"
	chmod 000 "$FORBIDDEN"
	if [ -r "$FORBIDDEN" ]; then
		echo "[SKIP] $name (still readable, are you root?)"
		return
	fi
	./sed "$FORBIDDEN" a b 2> /dev/null
	status=$?
	chmod 644 "$FORBIDDEN"
	if [ "$status" -ne 1 ]; then
		ko "$name" "exit status $status, expected 1"
	elif [ -e "$FORBIDDEN.replace" ]; then
		ko "$name" "$FORBIDDEN.replace was created"
	else
		ok "$name"
	fi
}

make || exit 1
echo

check start_end.txt			"Replace"	"With"		"With here and With & here With.\n"
check s2_contains_s1.txt	"a"			"aa"		"aa b c aaaa bb cc aabc aaaabbcc\n"
check s2_empty.txt			"[HELP]"	""			"The word  should disappear.\n\n\n\n\n\n"
check overlapping.txt		"aa"		"a"			"[a] == a ?\n\n[bb] == [b] !\n"
check overlapping.txt		"bb"		"b"			"[aa] == a ?\n\n[b] == [b] !\n"
check no_newline.txt		"nl"		"newline"	"no newline in this one"
check empty.txt				"a"			"b"			""
check_forbidden

echo
echo "$PASS passed, $FAIL failed"
[ "$FAIL" -eq 0 ]

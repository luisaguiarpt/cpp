VERSION = -std=c++98
CC98 = c++
C98FLAGS = -Wall -Wextra -Werror -g

HEADERS = PhoneBook.hpp Contact.hpp
SRCS = main.cpp PhoneBook.cpp Contact.cpp

OBJS=$(SRCS:%.cpp=%.o)

NAME=phonebook

all: $(NAME)

$(NAME): $(OBJS)
	$(CC98) $(C98FLAGS) $(OBJS) -o $@

%.o: %.cpp $(HEADERS)
	$(CC98) $(C98FLAGS) $(VERSION) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re

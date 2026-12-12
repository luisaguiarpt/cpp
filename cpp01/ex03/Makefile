VERSION = -std=c++98
CC98 = c++
C98FLAGS = -Wall -Wextra -Werror -g

HEADERS = Weapon.hpp HumanA.hpp HumanB.hpp
SRCS = main.cpp Weapon.cpp HumanA.cpp HumanB.cpp


OBJS=$(SRCS:%.cpp=%.o)

NAME=violence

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

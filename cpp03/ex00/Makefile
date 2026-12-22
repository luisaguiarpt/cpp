VERSION = -std=c++98
CC98 = c++
C98FLAGS = -Wall -Wextra -Werror -g

HEADERS = ClapTrap.hpp
SRCS = main.cpp ClapTrap.cpp


OBJS=$(SRCS:%.cpp=%.o)

NAME=clap_trap

all: $(NAME)

$(NAME): $(OBJS)
	$(CC98) $(C98FLAGS) $(VERSION) $(OBJS) -o $@

%.o: %.cpp $(HEADERS)
	$(CC98) $(C98FLAGS) $(VERSION) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re

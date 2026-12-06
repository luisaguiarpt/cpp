VERSION = -std=c++98
CC98 = c++
C98FLAGS = -Wall -Wextra -Werror -g

SRCS = megaphone.cpp

OBJS=$(SRCS:%.cpp=%.o)

NAME=megaphone

all: $(NAME)

$(NAME): $(OBJS)
	$(CC98) $(C98FLAGS) $(OBJS) -o $@

%.o: %.cpp
	$(CC98) $(C98FLAGS) $(VERSION) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re

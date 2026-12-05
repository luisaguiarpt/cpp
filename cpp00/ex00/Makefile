VERSION = -std=c++98
CC = c++
CFLAGS = -Wall -Wextra -Werror

SRCS = megaphone.cpp

OBJS=$(SRCS:%.cpp=%.o)

NAME=megaphone

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $@

%.o: %.cpp
	$(CC) $(CFLAGS) $(VERSION) -c $< -o $@

clean:
	rm -rf $(OBJS)

fclean: clean
	rm -rf $(NAME)

re: fclean all

.PHONY: all clean fclean re

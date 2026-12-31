VERSION = -std=c++98
CC98 = c++
C98FLAGS = -Wall -Wextra -Werror -g

HEADERS = AAnimal.hpp Cat.hpp Dog.hpp WrongAnimal.hpp WrongCat.hpp Brain.hpp
SRCS = main.cpp AAnimal.cpp Cat.cpp Dog.cpp WrongAnimal.cpp WrongCat.cpp Brain.cpp


OBJS=$(SRCS:%.cpp=%.o)

NAME=animal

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

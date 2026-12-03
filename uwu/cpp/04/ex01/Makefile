CPP := c++
CPP_FLAG := -Wall -Wextra -Werror -std=c++98 -g
INCLUDES := -I./

NAME := thing

SRC := main.cpp Animal.cpp Dog.cpp Cat.cpp WrongAnimal.cpp WrongCat.cpp Brain.cpp

OBJ := $(SRC:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CPP) $(CPP_FLAG) $(OBJ) $(INCLUDES) -o $(NAME)

$(OBJ): %.o: %.cpp
	$(CPP) $(CPP_FLAG) -c $< $(INCLUDES) -o $@

clean:
	rm -rf $(OBJ)

fclean: clean
	rm -rf $(NAME)

re: fclean all

.PHONY: all clean fclean re

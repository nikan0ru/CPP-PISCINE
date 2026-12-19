CPP=c++

CPPFLAGS= -Wall -Wextra -Werror -std=c++98

RM= rm -rf

SRC= main.cpp Animal.cpp Dog.cpp Cat.cpp WrongAnimal.cpp WrongCat.cpp

OBJ= $(SRC:.cpp=.o)

NAME= Polymorphism

all: $(NAME)

$(NAME):$(OBJ)
	$(CPP) $(CPPFLAGS)  -o $@ $^

%.o: %.cpp Animal.hpp  Dog.hpp Cat.hpp WrongAnimal.hpp WrongCat.hpp
	$(CPP) $(CPPFLAGS) -c $< -o $@

clean:
	$(RM) $(OBJ)

fclean : clean
	$(RM) $(NAME)

re: fclean all

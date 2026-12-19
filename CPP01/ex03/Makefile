CPP=c++

CPPFLAGS= -Wall -Wextra -Werror

RM= rm -rf

SRC= main.cpp HumanA.cpp HumanB.cpp Weapon.cpp

OBJ= $(SRC:.cpp=.o)

NAME= violence

all: $(NAME)

$(NAME):$(OBJ)
	$(CPP) $(CPPFLAGS)  -o $@ $^

%.o: %.cpp HumanA.hpp HumanB.hpp Weapon.hpp
	$(CPP) $(CPPFLAGS) -c $< -o $@

clean:
	$(RM) $(OBJ)

fclean : clean
	$(RM) $(NAME)

re: fclean all

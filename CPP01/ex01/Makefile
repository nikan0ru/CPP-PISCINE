CPP=c++

CPPFLAGS= -Wall -Wextra -Werror

RM= rm -rf

SRC= main.cpp Zombie.cpp zombieHorde.cpp

OBJ= $(SRC:.cpp=.o)

NAME= Moar_brainz

all: $(NAME)

$(NAME):$(OBJ)
	$(CPP) $(CPPFLAGS)  -o $@ $^

%.o: %.cpp Zombie.hpp
	$(CPP) $(CPPFLAGS) -c $< -o $@

clean:
	$(RM) $(OBJ)

fclean : clean
	$(RM) $(NAME)

re: fclean all

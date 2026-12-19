CPP=c++

CPPFLAGS= -Wall -Wextra -Werror

RM= rm -rf

SRC= main.cpp newZombie.cpp randomChump.cpp Zombie.cpp

OBJ= $(SRC:.cpp=.o)

NAME= BraiiiiiiinnnzzzZ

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

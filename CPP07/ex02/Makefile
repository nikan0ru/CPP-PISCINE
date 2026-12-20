CPP=c++

CPPFLAGS= -Wall -Wextra -Werror -g -fsanitize=address,undefined -std=c++98

RM= rm -rf

SRC= main.cpp Array.cpp

OBJ= $(SRC:.cpp=.o)

NAME= Array

all: $(NAME)

$(NAME):$(OBJ)
	$(CPP) $(CPPFLAGS)  -o $@ $^

%.o: %.cpp Array.hpp
	$(CPP) $(CPPFLAGS) -c $< -o $@

clean:
	$(RM) $(OBJ)

fclean : clean
	$(RM) $(NAME)

re: fclean all

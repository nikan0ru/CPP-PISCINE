CPP=c++

CPPFLAGS= -Wall -Wextra -Werror -std=c++98

RM= rm -rf

SRC= main.cpp ScalarConverter.cpp

OBJ= $(SRC:.cpp=.o)

NAME= convert

all: $(NAME)

$(NAME):$(OBJ)
	$(CPP) $(CPPFLAGS)  -o $@ $^

%.o: %.cpp ScalarConverter.hpp
	$(CPP) $(CPPFLAGS) -c $< -o $@

clean:
	$(RM) $(OBJ)

fclean : clean
	$(RM) $(NAME)

re: fclean all

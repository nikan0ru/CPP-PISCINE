CPP=c++

CPPFLAGS= -Wall -Wextra

RM= rm -rf

SRC= main.cpp Fixed.cpp

OBJ= $(SRC:.cpp=.o)

NAME= a.out

all: $(NAME)

$(NAME):$(OBJ)
	$(CPP) $(CPPFLAGS)  -o $@ $^

%.o: %.cpp Fixed.hpp
	$(CPP) $(CPPFLAGS) -c $< -o $@

clean:
	$(RM) $(OBJ)

fclean : clean
	$(RM) $(NAME)

re: fclean all

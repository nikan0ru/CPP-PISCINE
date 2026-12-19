CPP=c++

CPPFLAGS= -Wall -Wextra -Werror --std=c++98

RM= rm -rf

SRC= main.cpp Bureaucrat.cpp

OBJ= $(SRC:.cpp=.o)

NAME= Bureaucrats

all: $(NAME)

$(NAME):$(OBJ)
	$(CPP) $(CPPFLAGS)  -o $@ $^

%.o: %.cpp Bureaucrat.hpp
	$(CPP) $(CPPFLAGS) -c $< -o $@

clean:
	$(RM) $(OBJ)

fclean : clean
	$(RM) $(NAME)

re: fclean all

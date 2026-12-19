CPP=c++

CPPFLAGS= -Wall -Wextra -Werror

RM= rm -rf

SRC= main.cpp Harl.cpp

OBJ= $(SRC:.cpp=.o)

NAME= Harl

all: $(NAME)

$(NAME):$(OBJ)
	$(CPP) $(CPPFLAGS)  -o $@ $^

%.o: %.cpp Harl.hpp
	$(CPP) $(CPPFLAGS) -c $< -o $@

clean:
	$(RM) $(OBJ)

fclean : clean
	$(RM) $(NAME)

re: fclean all

CPP=c++

CPPFLAGS= -Wall -Wextra -Werror -std=c++98

RM= rm -rf

SRC= main.cpp functions.cpp Base.cpp

OBJ= $(SRC:.cpp=.o)

NAME= identify

all: $(NAME)

$(NAME):$(OBJ)
	$(CPP) $(CPPFLAGS) -o $@ $^

%.o: %.cpp Base.hpp A.hpp B.hpp C.hpp functions.hpp
	$(CPP) $(CPPFLAGS) -c $< -o $@

clean:
	$(RM) $(OBJ)

fclean : clean
	$(RM) $(NAME)

re: fclean all

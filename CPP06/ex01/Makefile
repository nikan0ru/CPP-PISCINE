CPP=c++

CPPFLAGS= -Wall -Wextra -Werror -std=c++98

RM= rm -rf

SRC= main.cpp Serializer.cpp Data.cpp

OBJ= $(SRC:.cpp=.o)

NAME= serialize

all: $(NAME)

$(NAME):$(OBJ)
	$(CPP) $(CPPFLAGS) -o $@ $^

%.o: %.cpp Serializer.hpp Data.hpp
	$(CPP) $(CPPFLAGS) -c $< -o $@

clean:
	$(RM) $(OBJ)

fclean : clean
	$(RM) $(NAME)

re: fclean all

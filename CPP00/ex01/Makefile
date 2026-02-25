CPP= c++

CPPFLAGS= -Wall -Wextra -Werror -g

RM= rm -rf

SRC= main.cpp PhoneBook.cpp Contact.cpp
OBJ= $(SRC:.cpp=.o)

NAME=PhoneBook

all: $(NAME)

$(NAME):$(OBJ)
	$(CPP) $(CPPFLAGS)  $^ -o $@

%.o: %.c Contact.hpp PhoneBook.hpp
	$(CPP) $(CPPFLAGS) -c $< $@

clean:
	$(RM) $(OBJ)

fclean : clean
	$(RM) $(NAME)

re: fclean all

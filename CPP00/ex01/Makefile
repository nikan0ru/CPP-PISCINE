CPP= c++

CPPFLAGS= -Wall -Wextra -Werror

RM= rm -rf

SRC= PhoneBook.cpp Contact.class.cpp PhoneBook.class.cpp

OBJ= $(SRC:.cpp=.o)

NAME=PhoneBook

all: $(NAME)

$(NAME):$(OBJ)
	$(CPP) $(CPPFLAGS)  $^ -o $@

%.o: %.c Contact.class.hpp PhoneBook.class.hpp
	$(CPP) $(CPPFLAGS) -c $< $@

clean:
	$(RM) $(OBJ)

fclean : clean
	$(RM) $(NAME)

re: fclean all

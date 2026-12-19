CPP=c++

CPPFLAGS= -Wall -Wextra -Werror 

RM= rm -rf

SRC= main.cpp PhoneBook.cpp Contact.cpp

OBJ= $(SRC:.cpp=.o)

NAME=PhoneBook

all: $(NAME)

$(NAME): $(OBJ)
	$(CPP) $(CPPFLAGS)  -o $@ $^

%.o: %.cpp Contact.hpp PhoneBook.hpp
	$(CPP) $(CPPFLAGS) -c $< -o $@

clean:
	$(RM) $(OBJ)

fclean : clean
	$(RM) $(NAME)

re: fclean all

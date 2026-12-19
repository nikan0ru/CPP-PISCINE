CPP= c++

CPPFLAGS= -Wall -Wextra -Werror

RM= rm -rf

SRC= megaphone.c

OBJ= $(SRC:.c=.o)

NAME=megaphone

all: $(NAME)

$(NAME):$(OBJ)
	$(CPP) $(CPPFLAGS)  $^ -o $@

%.o: %.c
	$(CPP) $(CPPFLAGS) -c $< $@

clean:
	$(RM) $(OBJ)

fclean : clean
	$(RM) $(NAME)

re: fclean all

NAME = megaphone

CCXX = c++

CFLAGS = -Wall -Wextra -Werror -std=++98

SRC := 	megaphone.cpp\
		

OBJ = $(SRC:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CCXX) $(CFLAGS)  $(OBJ) -o $(NAME)

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re

.SECONDARY: $(OBJ)
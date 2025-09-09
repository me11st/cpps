NAME = ex02
SRC = main.cpp Fixed.cpp
HDR = Fixed.hpp

all:
    clang++ -Wall -Wextra -Werror $(SRC) -o $(NAME)

clean:
    rm -f $(NAME)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
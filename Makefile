NAME := philo
SRC := main.c \
philosophers.c 
OBJ = $(SRC:c=o)
CCFLAGS := -Wall -Wextra -Werror -pthread

all: $(NAME)

$(NAME): $(OBJ)
	cc $(CCFLAGS) $^ -o $@

%.o: %.c
	cc -o $@ -c $<

clean: 
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all
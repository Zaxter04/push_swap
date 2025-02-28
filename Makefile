NAME = push_swap
CC = gcc
CFLAGS = -Wall -Wextra -Werror -g

define SRC 
      Push_swap.c 
      ft_add_date.c 
      ft_atoi.c 
      ft_helper.c 
      ft_helper_2.c 
      ft_is_valide.c 
      ft_pa.c 
      ft_pb.c 
      ft_rr.c 
      ft_rrr.c 
      ft_split.c 
      ft_ss.c 
      my_new_algo.c 
      free.c 
endef

OBJ = $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(NAME)

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
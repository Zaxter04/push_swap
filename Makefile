NAME = push_swap
BONUS_NAME = checker

CC = gcc
CFLAGS = -Wall -Wextra -Werror -g

SRC = Push_swap.c \
      ft_add_date.c \
      ft_atoi.c \
      ft_helper.c \
      ft_helper_2.c \
      ft_is_valide.c \
      ft_pa.c \
      ft_pb.c \
      ft_rr.c \
      ft_rrr.c \
      ft_split.c \
      ft_ss.c \
      my_new_algo.c \
      free.c

BONUS_SRC = the_checker.c \
            ft_add_date_bonus.c \
            ft_atoi_bonus.c \
            ft_free_bonus.c \
            ft_algo_bonus.c \
            ft_is_valide_bonus.c \
            ft_pa_bonus.c \
            ft_pb_bonus.c \
            ft_rr_bonus.c \
            ft_rrr_bonus.c \
            ft_split_bonus.c \
            ft_ss_bonus.c \
            get_next_line.c \
            get_next_line_utils.c

OBJ = $(SRC:.c=.o)
BONUS_OBJ = $(BONUS_SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(NAME)

bonus: $(BONUS_NAME)

$(BONUS_NAME): $(BONUS_OBJ)
	$(CC) $(CFLAGS) $(BONUS_OBJ) -o $(BONUS_NAME)

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ) $(BONUS_OBJ)

fclean: clean
	rm -f $(NAME) $(BONUS_NAME)

re: fclean all

re_bonus: fclean bonus

all_programs: all bonus

.PHONY: all clean fclean re bonus re_bonus all_programs
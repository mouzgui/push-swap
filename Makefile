NAME= push_swap
BONUS=checker
CC= cc 
CFLAGS= -Wall -Werror -Wextra -g

SRC = av_maker.c benchmark.c chunk_sort.c disorder_metric.c ft_split.c \
      input_validator.c input_validator2.c libft_utils.c libft_utils2.c \
      list_utils.c swap.c parsing_input.c push_swap.c mem_manage.c \
      radix_binary.c selection_sort.c push.c rotate.c reverse_rotate.c min_sort.c write_utils.c

OBJ = $(SRC:.c=.o)

SRC_BONUS =  ./bonus/checker_utils.c parsing_input.c av_maker.c ft_split.c libft_utils.c libft_utils2.c list_utils.c ./bonus/checker.c \
            ./bonus/gnl.c ./bonus/gnl_utils.c swap.c push.c rotate.c reverse_rotate.c \
            input_validator.c input_validator2.c benchmark.c mem_manage.c write_utils.c
OBJ_BONUS = $(SRC_BONUS:.c=.o)

all:$(NAME)

bonus: $(BONUS)


$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(NAME)

$(BONUS): $(OBJ_BONUS)
	$(CC) $(CFLAGS) $(OBJ_BONUS) -o $(BONUS)	

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ) $(OBJ_BONUS)

fclean: clean
	rm -f $(NAME) $(BONUS)

re: fclean all

.PHONY: all clean fclean re bonus

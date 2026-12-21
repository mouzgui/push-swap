NAME = push_swap

CC = cc
FLAGS = -Wall -Wextra -Werror

SRCS = av_maker.c \
	disorder_metric.c \
	ft_split.c \
	libft_utils.c \
	list_utils.c \
	operations.c \
	validator.c \
	selection_sort.c \
	chunk_sort.c \
	radix_sort.c \
	algo_selector.c \
	main.c

OBJS = ${SRCS:.c=.o}

all: ${NAME}

${NAME}: ${OBJS}
	${CC} ${FLAGS} ${OBJS} -o ${NAME}

%.o:%.c
	${CC} ${FLAGS} -c $< -o $@

clean:
	rm -f ${OBJS}

fclean: clean
	rm -f ${NAME}

re: fclean all

.PHONY: all clean fclean re
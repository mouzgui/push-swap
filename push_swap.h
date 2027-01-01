/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   push_swap.h                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: oumouzgu <oumouzgu@student.1337.ma>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/02 10:40:04 by oumouzgu         #+#    #+#              */
/*   Updated: 2027/01/01 17:35:40 by oumouzgu        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>

# ifndef INT_MAX
#  define INT_MAX 2147483647
# endif

# ifndef INT_MIN
#  define INT_MIN -2147483648
# endif

typedef struct s_list
{
	int				content;
	int				rank;
	struct s_list	*next;
	struct s_list	*prev;
}	t_list;

typedef struct s_ops
{
	int	sa;
	int	sb;
	int	ss;
	int	pa;
	int	pb;
	int	ra;
	int	rb;
	int	rr;
	int	rra;
	int	rrb;
	int	rrr;
}	t_ops;

typedef struct s_bench
{
	int		total;
	t_ops	ops;
}	t_bench;

typedef struct s_chunk
{
	int	min;
	int	max;
	int	size;
	int	chunks;
	int	chunk_count;
	int	chunk_size;
}	t_chunk;

/* String and memory utilities */
size_t	ft_mylen(const char *s);
int		ft_strstr(char *buffer, char *to_find);
int		ft_strcmp(const char *s1, const char *s2);
int		ft_isdigit(int c);
int		ft_atoi(char *s);
void	ft_bzero(void *s, size_t n);

/* Argument splitting and cleanup */
int		get_tokens(const char *s, char c);
char	**ft_split(char const *s, char c);
char	**split_cleaner(char **av, int k);
int		array_size(char **av);
char	**array_maker(char **av);
void	clear_all(char **av);
int		is_space(char *av);
int		is_number(char *av);
int		is_int(char *s);
int		is_duplicate(char **av);
int		is_flag(char *av);
int		validate_bench(char **av);
int		parse_argument(char **av, int *mode);

/* Stack construction and list utilities */
t_list	*fill_stack_a(char **av, int *mode);
t_list	*ft_lstnew(int a);
void	ft_lstadd_front(t_list **lst, t_list *new);
void	ft_lstadd_back(t_list **lst, t_list *new);
t_list	*ft_lst_last(t_list *lst);
int		ft_lst_size(t_list *lst);
t_list	*ft_lstclear(t_list **lst);

/* Stack operations without output */
void	swap_stack(t_list *stack);
void	push_stack(t_list **to_push, t_list **receiver);
void	rotate(t_list **lst);
void	reverse_rotate(t_list **lst);

/* Instructions with output and operation counts */
void	sa(t_list *a, t_bench *bench);
void	sb(t_list *b, t_bench *bench);
void	ss(t_list *a, t_list *b, t_bench *bench);
void	pa(t_list **a, t_list **b, t_bench *bench);
void	pb(t_list **a, t_list **b, t_bench *bench);
void	ra(t_list **a, t_bench *bench);
void	rb(t_list **b, t_bench *bench);
void	rr(t_list **a, t_list **b, t_bench *bench);
void	rra(t_list **a, t_bench *bench);
void	rrb(t_list **b, t_bench *bench);
void	rrr(t_list **a, t_list **b, t_bench *bench);

/* Stack analysis */
int		is_sorted(t_list *a, t_list *b);
void	get_rank(t_list *a);
int		get_min_index(t_list *a);
int		get_max_index(t_list *b);
float	disorder_calculator(t_list *a);

/* Sorting strategies */
void	pick_algo(int *mode, t_list **a, t_list **b, t_bench *bench);
void	min_sort(t_list **a, t_list **b, t_bench *bench);
void	selection_sort(t_list **a, t_list **b, t_bench *bench);
void	chunk_sort(t_list **a, t_list **b, t_bench *bench);
void	radix_sort(t_list **a, t_list **b, t_bench *bench);

/* Benchmark and output */
void	bench_displayer(t_bench bench, int *mode, float disorder);
void	ft_putnbr_fd(int n, int fd);
void	ft_putstr_fd(char *s, int fd);
void	ft_write(int fd, char *s, size_t len);
int		write_status(int has_error);

#endif

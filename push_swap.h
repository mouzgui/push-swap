/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oumouzgu <oumouzgu@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 10:40:04 by oumouzgu          #+#    #+#             */
/*   Updated: 2026/12/31 16:47:39 by oumouzgu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stddef.h>
# include <stdio.h>
# include <stdlib.h>
# include <string.h>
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
}					t_list;

typedef struct s_ops
{
	int				sa;
	int				sb;
	int				ss;
	int				pa;
	int				pb;
	int				ra;
	int				rb;
	int				rr;
	int				rra;
	int				rrb;
	int				rrr;
}					t_ops;

typedef struct s_bench
{
	int				total;
	t_ops			ops;
}					t_bench;

typedef struct s_chunk
{
	int				min;
	int				max;
	int				size;
	int				chunks;
	int				chunk_count;
	int				chunk_size;
}					t_chunk;

// operations utils
void				swap_stack(t_list *stack);
// void				ss(t_list *a, t_list *b);
void				push_stack(t_list **to_push, t_list **receiver);
void				rotate(t_list **lst);
void				rotate(t_list **lst);
void				reverse_rotate(t_list **lst);

t_list				*ft_lstclear(t_list **lst);
//
void				ft_lstadd_back(t_list **lst, t_list *new);
void				ft_lstadd_front(t_list **lst, t_list *new);
t_list				*ft_lstnew(int a);
void				print_list(t_list *lst);
int					ft_lst_size(t_list *lst);
t_list				*ft_lst_last(t_list *lst);
void				clear_all(char **av);
// libft utils
int					ft_atoi(char *s);
int					ft_strstr(char *buffer, char *to_find);
size_t				ft_mylen(const char *s);
char				**ft_split(char const *s, char c);
int					get_tokens(const char *s, char c);
int					ft_isdigit(int c);
int					is_int(char *s);

char				**split_cleaner(char **av, int k);

// validation utils
char				**array_maker(char **av);
void				print_av(char **av);
int					is_number(char *av);
int					is_duplicate(char **av);
int					parse_argument(char **av, int *mode);
int					is_space(char *av);
// discorder fun
float				disorder_calculator(t_list *a);

// libft_utils
void				ft_putnbr_fd(int n, int fd);
void				ft_putstr_fd(char *s, int fd);
void				ft_bzero(void *s, size_t n);
int					ft_strcmp(const char *s1, const char *s2);

void				sa(t_list *a, t_bench *bench);
void				sb(t_list *b, t_bench *bench);
void				ss(t_list *a, t_list *b, t_bench *bench);
void				pa(t_list **a, t_list **b, t_bench *bench);
void				pb(t_list **a, t_list **b, t_bench *bench);
void				ra(t_list **a, t_bench *bench);
void				rb(t_list **b, t_bench *bench);
void				rr(t_list **a, t_list **b, t_bench *bench);
void				rra(t_list **a, t_bench *bench);
void				rrb(t_list **b, t_bench *bench);
void				rrr(t_list **a, t_list **b, t_bench *bench);

// stack utils
t_list				*fill_stack_a(char **av, int *mode);
void				get_rank(t_list *a);
t_list				*ft_lstclear(t_list **lst);
int					array_size(char **av);

// selection sort funs
void				selection_sort(t_list **a, t_list **b, t_bench *bench);
int					get_min_index(t_list *a);
// chunk_sort funs
void				chunk_sort(t_list **a, t_list **b, t_bench *bench);
int					get_max_index(t_list *b);
// radix_sort funs
void				radix_sort(t_list **a, t_list **b, t_bench *bench);

void				print_ranks(t_list *lst);
int					is_flag(char *av);
// bench validating
int					validate_bench(char **av);
void				bench_displayer(t_list *a, t_bench bench, int *mode,
						float disorder);

void				pick_algo(int *mode, t_list **a, t_list **b,
						t_bench *bench);
int					is_sorted(t_list *a, t_list *b);
void				clear_all(char **av);

void				min_sort(t_list **a, t_list **b, t_bench *bench);

#endif
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oumouzgu <oumouzgu@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 10:40:04 by oumouzgu          #+#    #+#             */
<<<<<<< HEAD
/*   Updated: 2026/12/12 10:41:32 by oumouzgu         ###   ########.fr       */
=======
/*   Updated: 2026/12/12 14:53:33 by oumouzgu         ###   ########.fr       */
>>>>>>> origin/main
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdio.h>
# include <string.h>
# include <stdlib.h>
# include <unistd.h>

#ifndef INT_MAX
#define INT_MAX 2147483647
#endif

#ifndef INT_MIN
#define INT_MIN -2147483648
#endif

typedef struct s_list
{
	int				content;
	struct s_list	*next;
	struct s_list	*prev;
}					t_list;

// operations utils
void				swap_stack(t_list *stack);
void				ss(t_list *a, t_list *b);
void				push_stack(t_list **to_push, t_list **receiver);
void				rotate(t_list **lst);
void				rotate(t_list **lst);
void				reverse_rotate(t_list **lst);

//
void				ft_lstadd_back(t_list **lst, t_list *new);
void				ft_lstadd_front(t_list **lst, t_list *new);
t_list				*ft_lstnew(int a);
void				print_list(t_list *lst);
int					ft_lst_size(t_list *lst);
t_list				*ft_lst_last(t_list *lst);
// libft utils
int					ft_atoi(char *s);
int 				ft_strstr(char *buffer, char *to_find);
size_t				ft_strlen(const char *s);
void				ft_putstr(char *s);
char				**ft_split(char const *s, char c);
int					get_tokens(const char *s, char c);
char				*ft_strdup(const char *s);
int					ft_isdigit(int c);

//validation utils
<<<<<<< HEAD
char				**array_maker(char **av);
void 				split_cleaner(char **av);
void 				print_av(char **av);
=======
char	**array_maker(char **av);
void split_cleaner(char **av);
void print_av(char **av);
t_list *fill_stack_a(char **av);
>>>>>>> origin/main

float				disorder_calculator(t_list *a);

void				sa(t_list *a);
void				sb(t_list *b);
void				ss(t_list *a, t_list *b);
void				pa(t_list **a, t_list **b);
void				pb(t_list **a, t_list **b);
void				ra(t_list **a);
void				rb(t_list **b);
void				rr(t_list **a, t_list **b);
void				rra(t_list **a);
void				rrb(t_list **b);
void				rrr(t_list **a, t_list **b);

#endif
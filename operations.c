/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oumouzgu <oumouzgu@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 12:00:10 by oumouzgu          #+#    #+#             */
<<<<<<< HEAD
/*   Updated: 2026/12/12 18:41:23 by oumouzgu         ###   ########.fr       */
=======
/*   Updated: 2026/12/14 11:21:30 by chel-bou         ###   ########.fr       */
>>>>>>> charaf
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	swap(int *a, int *b)
{
	int	temp;

	temp = *a;
	*a = *b;
	*b = temp;
}

void	swap_stack(t_list *stack)
{
	t_list	*curr;
	t_list	*next_node;

	if (!stack || !ft_lst_size(stack))
		return ;
	curr = stack;
	next_node = stack->next;
	swap(&(curr->content), &(next_node->content));
}

void	push_stack(t_list **to_push, t_list **receiver)
{
	t_list	*tmp;
	t_list	*next_node;

	if (!to_push || !*to_push)
		return ;
	tmp = *to_push;
	if ((*to_push)->next)
	{
		next_node = tmp->next;
		*to_push = next_node;
		(*to_push)->prev = NULL;
		ft_lstadd_front(receiver, tmp);
		return ;
	}
	ft_lstadd_front(receiver, tmp);
	*to_push = NULL;
}

void	rotate(t_list **lst)
{
	t_list	*tmp;
	t_list	*second;

	if (!lst || !*lst)
		return ;
	tmp = *lst;
	second = (*lst)->next;
	second->prev = NULL;
	*lst = second;
	tmp->next = NULL;
	ft_lstadd_back(lst, tmp);
}

void	reverse_rotate(t_list **lst)
{
	t_list	*last;
	t_list	*prev_node;

	if (!lst || !*lst || !(*lst)->next)
		return ;
	last = ft_lst_last(*lst);
	prev_node = last->prev;
	prev_node->next = NULL;
	ft_lstadd_front(lst, last);
}

void	rr(t_list **a, t_list **b)
{
	rotate(a);
	rotate(b);
	write(1, "rr\n", 3);
}

void	rrr(t_list **a, t_list **b)
{
	reverse_rotate(a);
	reverse_rotate(b);
	write(1, "rrr\n", 4);
<<<<<<< HEAD
}

void	ra(t_list **a)
{
	rotate(a);
	write(1, "ra\n", 3);
}
void	rb(t_list **b)
{
	rotate(b);
	write(1, "rb\n", 3);
}

void	sa(t_list *a)
{
	swap_stack(a);
	write(1, "sa\n", 3);
}

void	sb(t_list *b)
{
	swap_stack(b);
	write(1, "sb\n", 3);
}

void	ss(t_list *a, t_list *b)
{
	swap_stack(a);
	swap_stack(b);
	write(1, "ss\n", 3);
}

void	pa(t_list **a, t_list **b)
{
	push_stack(b, a);
	write(1, "pa\n", 3);
}
void	pb(t_list **a, t_list **b)
{
	push_stack(a, b);
	write(1, "pb\n", 3);
}

void	rra(t_list **a)
{
	reverse_rotate(a);
	write(1, "rra\n", 4);
}

void	rrb(t_list **b)
{
	reverse_rotate(b);
	write(1, "rrb\n", 4);
=======
>>>>>>> charaf
}

void	ra(t_list **a)
{
	rotate(a);
	write(1, "ra\n", 3);
}
void	rb(t_list **b)
{
	rotate(b);
	write(1, "rb\n", 3);
}

void	sa(t_list *a)
{
	swap_stack(a);
	write(1, "sa\n", 3);
}

void	sb(t_list *b)
{
	swap_stack(b);
	write(1, "sb\n", 3);
}

void	ss(t_list *a, t_list *b)
{
	swap_stack(a);
	swap_stack(b);
	write(1, "ss\n", 3);
}

void	pa(t_list **a, t_list **b)
{
	push_stack(b, a);
	write(1, "pa\n", 3);
}
void	pb(t_list **a, t_list **b)
{
	push_stack(a, b);
	write(1, "pb\n", 3);
}

void	rra(t_list **a)
{
	reverse_rotate(a);
	write(1, "rra\n", 4);
}

void	rrb(t_list **b)
{
	reverse_rotate(b);
	write(1, "rrb\n", 4);
}
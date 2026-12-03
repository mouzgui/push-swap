/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oumouzgu <oumouzgu@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 12:00:10 by oumouzgu          #+#    #+#             */
/*   Updated: 2026/12/03 18:37:53 by oumouzgu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	swap(int *a, int *git push --force-with-lease origin oussamab)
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

void	ss(t_list *a, t_list *b)
{
	swap_stack(a);
	swap_stack(b);
}

void	push_stack(t_list **to_push, t_list **receiver)
{
	t_list	*tmp;
	t_list	*next_node;

	if (!to_push || !*to_push)
		return ;
	tmp = (*to_push);
	next_node = tmp->next;
	ft_lstadd_front(receiver, tmp);
	(*to_push) = next_node;
	(*to_push)->prev = NULL;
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

void	rr(t_list **a, t_list **b)
{
	rotate(a);
	rotate(b);
}

void	reverse_rotate(t_list **lst)
{
	t_list	*last;
	t_list	*prev_node;

	if (!lst || !*lst)
		return ;
	last = ft_lst_last(*lst);
	prev_node = last->prev;
	prev_node->next = NULL;
	ft_lstadd_front(lst, last);
}

void	rrr(t_list **a, t_list **b)
{
	reverse_rotate(a);
	reverse_rotate(b);
}

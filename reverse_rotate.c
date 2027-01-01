/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   reverse_rotate.c                                  :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: oumouzgu <oumouzgu@student.1337.ma>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/23 17:26:37 by oumouzgu         #+#    #+#              */
/*   Updated: 2027/01/01 13:57:31 by oumouzgu        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	reverse_rotate(t_list **lst)
{
	t_list	*last;
	t_list	*prev_node;

	if (!lst || !*lst || !((*lst)->next))
		return ;
	last = ft_lst_last(*lst);
	prev_node = last->prev;
	prev_node->next = NULL;
	ft_lstadd_front(lst, last);
}

void	rrr(t_list **a, t_list **b, t_bench *bench)
{
	reverse_rotate(a);
	reverse_rotate(b);
	if (bench)
	{
		bench->total++;
		bench->ops.rra++;
		bench->ops.rrb++;
	}
	ft_write(1, "rrr\n", 4);
}

void	rra(t_list **a, t_bench *bench)
{
	reverse_rotate(a);
	ft_write(1, "rra\n", 4);
	if (bench)
	{
		bench->total++;
		bench->ops.rra++;
	}
}

void	rrb(t_list **b, t_bench *bench)
{
	reverse_rotate(b);
	ft_write(1, "rrb\n", 4);
	if (bench)
	{
		bench->total++;
		bench->ops.rrb++;
	}
}

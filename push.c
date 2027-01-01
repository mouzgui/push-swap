/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   push.c                                            :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: oumouzgu <oumouzgu@student.1337.ma>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/23 17:23:54 by oumouzgu         #+#    #+#              */
/*   Updated: 2027/01/01 13:57:15 by oumouzgu        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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
		(*to_push) = next_node;
		(*to_push)->prev = NULL;
		ft_lstadd_front(receiver, tmp);
		return ;
	}
	ft_lstadd_front(receiver, tmp);
	*to_push = NULL;
}

void	pa(t_list **a, t_list **b, t_bench *bench)
{
	push_stack(b, a);
	ft_write(1, "pa\n", 3);
	if (bench)
	{
		bench->total++;
		bench->ops.pa++;
	}
}

void	pb(t_list **a, t_list **b, t_bench *bench)
{
	push_stack(a, b);
	ft_write(1, "pb\n", 3);
	if (bench)
	{
		bench->total++;
		bench->ops.pb++;
	}
}

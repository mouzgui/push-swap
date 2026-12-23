/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oumouzgu <oumouzgu@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 17:25:33 by oumouzgu          #+#    #+#             */
/*   Updated: 2026/12/23 17:26:12 by oumouzgu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rotate(t_list **lst)
{
	t_list	*tmp;
	t_list	*second;

	if (!lst || !*lst || !((*lst) -> next))
		return ;
	tmp = *lst;
	second = (*lst)->next;
	second->prev = NULL;
	*lst = second;
	tmp->next = NULL;
	ft_lstadd_back(lst, tmp);
}

void	rr(t_list **a, t_list **b, t_bench *bench)
{
	rotate(a);
	rotate(b);
	if (bench)
	{
		bench->total++;
		bench->ops.ra++;
		bench->ops.rb++;
	}
	write(1, "rr\n", 3);
}

void	ra(t_list **a, t_bench *bench)
{
	rotate(a);
	write(1, "ra\n", 3);
	if (bench)
	{
		bench->total++;
		bench->ops.ra++;
	}
}

void	rb(t_list **b, t_bench *bench)
{
	rotate(b);
	write(1, "rb\n", 3);
	if (bench)
	{
		bench->total++;
		bench->ops.rb++;
	}
}

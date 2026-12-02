/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oumouzgu <oumouzgu@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 12:00:10 by oumouzgu          #+#    #+#             */
/*   Updated: 2026/12/02 15:59:52 by oumouzgu         ###   ########.fr       */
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

void swap_a(t_list *lst)
{
	t_list *curr;
	t_list *prev;

	if (!lst || !ft_lst_szie(lst))
		return ;
	curr = lst -> next;
	prev = lst;
	
	while (curr -> next)
	{
		prev = prev -> next;
		curr = curr -> next;
	}
	swap(&(curr -> content), &(prev -> content));
}

void push_a(t_list *b, t_list *a)
{
	if (!b || !a)
		return;
	t_list *last;

	last = ft_lst_last(b);
	ft_lstadd_back(&a, b);
}

void push_b(t_list *a, t_list *b)
{
	if (!a || !b)	
		return ;
	t_list *last;

	last = ft_lst_last(a);
	ft_lstadd_back(&b, last);
}

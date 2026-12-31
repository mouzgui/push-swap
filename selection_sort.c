/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   selection_sort.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oumouzgu <oumouzgu@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 17:35:34 by oumouzgu          #+#    #+#             */
/*   Updated: 2026/12/31 11:44:04 by oumouzgu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	get_min_index(t_list *a)
{
	int	i;
	int	min;
	int	index;

	i = 0;
	index = 0;
	min = a->content;
	while (a)
	{
		if (min > a->content)
		{
			min = a->content;
			index = i;
		}
		a = a->next;
		i++;
	}
	return (index);
}

void	selection_sort(t_list **a, t_list **b, t_bench *bench)
{
	int	size;
	int	min_index;

	size = ft_lst_size(*a);
	if (size <= 5)
	{
		min_sort(a, b, bench);
		return ;
	}
	while (size > 1 && !is_sorted(*a, *b)) // n2 + n + n
	{
		min_index = get_min_index(*a);
		if (min_index >= size / 2)
		{
			while (min_index++ < size)
				rra(a, bench);
		}
		else
			while (min_index-- > 0)
				ra(a, bench);
		pb(a, b, bench);
		size--;
	}
	while (*b)
		pa(a, b, bench);
}

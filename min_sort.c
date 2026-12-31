/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   min_sort.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oumouzgu <oumouzgu@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 18:23:26 by oumouzgu          #+#    #+#             */
/*   Updated: 2026/12/31 13:15:33 by oumouzgu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	sort_three(t_list **a, t_bench *bench)
{
	int	max_index;

	max_index = get_max_index(*a);
	get_rank(*a);
	if (max_index == 0)
		ra(a, bench);
	else if (max_index == 1)
		rra(a, bench);
	if ((*a)->rank > (*a)->next->rank)
		sa(*a, bench);
}

void	min_sort(t_list **a, t_list **b, t_bench *bench)
{
	int	size;
	int	min_index;

	size = ft_lst_size(*a);
	while (size > 3)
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
	if (!is_sorted(*a, NULL))
		sort_three(a, bench);
	while (*b)
		pa(a, b, bench);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_binary.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oumouzgu <oumouzgu@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 12:14:32 by oumouzgu          #+#    #+#             */
/*   Updated: 2026/12/24 12:45:14 by oumouzgu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	get_rank(t_list *a)
{
	t_list	*i;
	t_list	*j;
	int		count;

	i = a;
	j = a;
	count = 0;
	while (i)
	{
		count = 0;
		j = a;
		while (j)
		{
			if (i->content > j->content)
				count++;
			j = j->next;
		}
		i->rank = count;
		i = i->next;
	}
}

void	shufl_stacks(t_list **a, t_list **b, t_bench *bench)
{
	int			i;
	int			bit;
	int			size;
	static int	count;

	get_rank(*a);
	size = ft_lst_size(*a);
	i = 0;
	while (i < size && *a)
	{
		bit = (((*a)->rank >> count) & 1);
		if (bit != 0)
			ra(a, bench);
		else
			pb(a, b, bench);
		i++;
	}
	count++;
	while (*b)
		pa(a, b, bench);
}

int	count_digit(int size)
{
	int	res;

	res = 0;
	while (size > 0)
	{
		res++;
		size /= 2;
	}
	return (res);
}

void	radix_sort(t_list **a, t_list **b, t_bench *bench)
{
	int	i;
	int	bits;
	int	size;

	i = 0;
	size = ft_lst_size(*a);
	bits = count_digit(size);
	while (i < bits)
	{
		shufl_stacks(a, b, bench);
		i++;
	}
}

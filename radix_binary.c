/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_binary.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oumouzgu <oumouzgu@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 12:14:32 by oumouzgu          #+#    #+#             */
/*   Updated: 2026/12/31 13:18:27 by oumouzgu         ###   ########.fr       */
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

void	shufl_stack_a(t_list **a, t_list **b, t_bench *bench)
{
	int			i;
	int			bit;
	int			size;
	static int	count;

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
}

void	shufl_stack2(t_list **a, t_list **b, t_bench *bench, int count)
{
	int	i;
	int	bit;
	int	size;

	size = ft_lst_size(*b);
	i = 0;
	while (i < size && *b)
	{
		bit = (((*b)->rank >> count) & 1);
		if (bit)
			pa(a, b, bench);
		else
			rb(b, bench);
		i++;
	}
}

int	count_digit(int size)
{
	int	res;

	res = 0;
	while (res < size)
	{
		res *= 2;
	}
	return (res);
}

void	radix_sort(t_list **a, t_list **b, t_bench *bench)
{
	int	i;
	int	bits;
	int	size;

	size = ft_lst_size(*a);
	if (size <= 5)
	{
		min_sort(a, b, bench);
		return ;
	}
	get_rank(*a);
	i = 0;
	bits = count_digit(size);
	while (i < bits)
	{
		shufl_stack_a(a, b, bench);
		if (i < bits - 1)
			shufl_stack2(a, b, bench, i + 1);
		i++;
	}
	while (*b)
		pa(a, b, bench);
}

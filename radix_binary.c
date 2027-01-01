/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_binary.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oumouzgu <oumouzgu@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 12:14:32 by oumouzgu          #+#    #+#             */
/*   Updated: 2027/01/01 17:47:52 by oumouzgu         ###   ########.fr       */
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

static void	shufl_stack_a(t_list **a, t_list **b, t_bench *bench, int count)
{
	int	i;
	int	bit;
	int	size;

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
}

static void	shufl_stack_b(t_list **a, t_list **b, t_bench *bench, int count)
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

static	int	count_digit(int size)
{
	int	res;

	res = 0;
	while (size > 0)
	{
		size /= 2;
		res++;
	}
	return (res);
}

void	radix_sort(t_list **a, t_list **b, t_bench *bench)
{
	int	i;
	int	bits;
	int	size;

	size = ft_lst_size(*a);
	get_rank(*a);
	i = 0;
	bits = count_digit(size);
	if (size <= 5)
	{
		min_sort(a, b, bench);
		return ;
	}
	while (i < bits)
	{
		shufl_stack_a(a, b, bench, i);
		if (i < bits - 1)
			shufl_stack_b(a, b, bench, i + 1);
		i++;
	}
	while (*b)
		pa(a, b, bench);
}

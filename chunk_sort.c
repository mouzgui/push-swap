/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   chunk_sort.c                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: oumouzgu <oumouzgu@student.1337.ma>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/20 17:31:18 by oumouzgu         #+#    #+#              */
/*   Updated: 2027/01/01 15:25:11 by oumouzgu        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	square(int size)
{
	int	i;

	i = 0;
	while (i * i <= size)
		i++;
	return (i);
}

int	get_max_index(t_list *b)
{
	int	i;
	int	index;
	int	max;

	i = 0;
	index = 0;
	max = b->content;
	while (b)
	{
		if (b->content > max)
		{
			max = b->content;
			index = i;
		}
		i++;
		b = b->next;
	}
	return (index);
}

static int	push_chunk(t_list **a, t_list **b, t_chunk c, t_bench *bench)
{
	int	i;
	int	tmp;

	i = 0;
	tmp = c.size;
	while (i < c.size)
	{
		if ((*a)->rank >= c.min && (*a)->rank <= c.max)
		{
			tmp--;
			pb(a, b, bench);
		}
		else
			ra(a, bench);
		i++;
	}
	return (tmp);
}

static void	from_b_to_a(t_list **a, t_list **b, t_bench *bench)
{
	int	max_index;
	int	size;

	size = ft_lst_size(*b);
	max_index = get_max_index(*b);
	if (max_index >= size / 2)
	{
		while (max_index++ < size)
			rrb(b, bench);
	}
	else
	{
		while (max_index-- > 0)
			rb(b, bench);
	}
	pa(a, b, bench);
}

void	chunk_sort(t_list **a, t_list **b, t_bench *bench)
{
	int		tmp;
	t_chunk	c;

	c.size = ft_lst_size(*a);
	if (c.size <= 5)
	{
		min_sort(a, b, bench);
		return ;
	}
	c.chunk_count = 0;
	get_rank(*a);
	c.chunks = square(c.size);
	c.chunk_size = c.size / c.chunks;
	tmp = c.size;
	while (*a)
	{
		c.min = c.chunk_count * c.chunk_size;
		c.max = c.min + c.chunk_size - 1;
		c.size = tmp;
		tmp = push_chunk(a, b, c, bench);
		c.chunk_count++;
	}
	while (*b)
		from_b_to_a(a, b, bench);
}

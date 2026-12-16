/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oumouzgu <oumouzgu@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 13:52:29 by oumouzgu          #+#    #+#             */
/*   Updated: 2026/12/16 09:51:56 by oumouzgu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int square(int n)
{
	int	i;

	i = 1;
	while (i * i <= n)
		i++;
	return (i - 1);
}

void get_rank(t_list *a)
{
	t_list *i;
	t_list *j;
	int index;

	i = a;
	j = a;
	index = 0;
	while (i)
	{
		index = 0;
		j = a;
		while (j)
		{
			if (i->content > j->content)
				index++;
			j = j -> next;
		}
		i -> rank = index;
		i = i -> next;
	}
}
int get_max_index(t_list *b, int chunk_size)
{
	int	max_index;
	int	i;
	int	index;

	if (!b)
		return (0);
	i = 0;
	index = b->rank;
	max_index = 0;
	while (i < chunk_size && b)
	{
		if (index < b->rank)
		{
			index = b->rank;
			max_index = i;
		}
		b = b->next;
		i++;
	}
	return (max_index);
}

void shufl_stack_b(t_list **a, t_list **b, int chunk_size)
{
	int	i;
	int max_index;

	i = 0;
	max_index = get_max_index(*b,chunk_size);
	while(i < max_index)
	{
		rb(b);
		i++;
	}
	pa(a,b);
	i = 0;
	while (i < max_index)
	{
		rrb(b);
		i++;
	}
}

void chunk_sort(t_list **a, t_list **b)
{
	int	min;
	int	max;
	int	i;
	int tmp;
	int size;
	int chunks;
	int chunks_size;
	int chunk_count;

	get_rank(*a);
	i = 0;
	size = ft_lst_size(*a);
	tmp = size;
	chunks = square(size);
	chunks_size = size / chunks;
	chunk_count = 0;
	while (chunk_count <= chunks)
	{
		i = 0;
		min = chunk_count * chunks_size;
		max = min + chunks_size - 1;
		size = tmp;
		while (i < size)
		{
			if ((*a)->rank >= min && (*a)->rank <= max)
			{
				pb(a,b);
				tmp--;
			}
			else
				ra(a);
			i++;
		}
		chunk_count++;
	}
	while (*b)
		shufl_stack_b(a,b,chunks_size);
}

int main(int ac, char **av)
{
	(void)ac;
	t_list *a;
	t_list *b;
	char **arr;

	b = NULL;
	arr = array_maker(av);
	a = fill_stack_a(arr);
	chunk_sort(&a, &b);
	print_list(a);
	// printf("\n");
	// print_list(b);

	// split_cleaner(arr);
	// printf("%d\n",square(67));
	return (0);
}

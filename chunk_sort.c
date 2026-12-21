/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oumouzgu <oumouzgu@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 17:31:18 by oumouzgu          #+#    #+#             */
/*   Updated: 2026/12/20 17:35:50 by oumouzgu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int square(int size)
{
	int	i;

	i = 0;
	while (i * i <= size)
		i++;
	return (i);
}

void get_rank(t_list *a)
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
			j = j -> next;
		}
		i->rank = count;
		i = i -> next;
	}
}
int get_max_index(t_list *b)
{
	int	i;
	int index;
	int max;

	i = 0;
	index = 0;
	max = b-> content; 
	while (b)
	{
		if (b->content > max)
		{
			max = b-> content;
			index = i;
		}
		i++;
		b = b -> next;
	}
	return (index);
}

void push_chunk(t_list **a, t_list **b,t_chunk c,int *tmp, t_bench *bench)
{
	int	i;

	i = 0;
	while (i < c.size)
	{
		if ((*a)->rank >= c.min && (*a)->rank <= c.max)
		{
			(*tmp)--;
			pb(a, b, bench);
		}
		else
			ra(a, bench);
		i++;
	}
}

void fromB_toA(t_list **a, t_list **b, t_bench *bench)
{	
	int max_index;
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

void chunk_sort(t_list **a, t_list **b, t_bench *bench)
{
	int chunks;
	int chunk_size;
	int chunk_count;
	int tmp;
	t_chunk c;

	chunk_count = 0;
	get_rank(*a);
	c.size = ft_lst_size(*a);
	chunks = square(c.size);
	chunk_size = c.size / chunks;
	tmp = c.size;
	while (chunk_count < chunks)
	{
		c.min = chunk_count * chunk_size;
		c.max = c.min + chunk_size - 1;
		c.size = tmp;
		push_chunk(a, b, c, &tmp, bench);
		chunk_count++;
	}
	while (*b)
		fromB_toA(a, b, bench);
}

// int main(int ac, char **av)
// {
// 	(void)ac;
// 	t_list *a;
// 	t_list *b;

// 	b = NULL;
// 	char **final = array_maker(av);
// 	a = fill_stack_a(final);
// 	// get_rank(a);
// 	chunk_sort(&a, &b);
// 	// printf("%d",get_max_index(a));
// 	// print_list(a);

// 	// split_cleaner(final);

// 	return (0);
// }

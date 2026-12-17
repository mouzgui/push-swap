/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_binary.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oumouzgu <oumouzgu@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 12:14:32 by oumouzgu          #+#    #+#             */
/*   Updated: 2026/12/17 15:41:35 by oumouzgu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"


void shufl_stacks(t_list **a, t_list **b)
{
	int 	i;
	int 	bit;
	int 	size;
	static int count;

	get_rank(*a);
	size = ft_lst_size(*a);
	i = 0;
	while (i < size && *a)
	{
		bit = (((*a)->rank >> count) & 1);
		if (bit != 0)
			ra(a);
		else
			pb(a, b);
		i++;
	}
	count++;
	while (*b)
		pa(a, b);
}

int count_digit(int size)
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

void radix_sort(t_list **a, t_list **b)
{
	int	i;
	int bits;
	int size;

	i = 0;
	size = ft_lst_size(*a);
	bits = count_digit(size);
	while(i < bits)
	{
		shufl_stacks(a, b);
		i++;
	}
}

// rank n

// 3   5	011
// 5   7	101
// 1   2 	001

// 2   3	010  
// 4   6	100   
// 0   1 	000   
// 6   8 	110


// int main(int ac, char **av)
// {
// 	(void) ac;
// 	t_list *a;
// 	t_list *b;
// 	char **parsed;

// 	parsed = array_maker(av);
// 	b = NULL;
// 	a = fill_stack_a(parsed);
	
// 	// shufl_stacks(&a,&b);
// 	radix_sort(&a, &b);
// 	// print_list(a);
// 	// get_rank(a);
// 	// print_ranks(a);
	
// 	return (0);
// }

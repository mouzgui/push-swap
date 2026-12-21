/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   selection_sort.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oumouzgu <oumouzgu@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 17:35:34 by oumouzgu          #+#    #+#             */
/*   Updated: 2026/12/21 09:45:42 by oumouzgu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int get_min_index(t_list *a)
{
	int	i;
	int min;
	int index;

	i = 0;
	min = a -> content;
	while (a)
	{
		if (min > a -> content)
		{
			min = a -> content;
			index = i;	
		}
		a = a -> next;
		i++;
	}
	return (index);
}
void	selection_sort(t_list **a, t_list **b, t_bench *bench)
{
	int	size;
	int	min_index;

	if (!a || !b)
		return ;
	size = ft_lst_size(*a);
	while (size > 1)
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

// int main(int ac, char **av)
// {
// 	(void)ac;
// 	t_list *a;
// 	t_list *b;
// 	char **tmp;

// 	tmp = array_maker(av);
// 	b = NULL;
// 	a = fill_stack_a(tmp);
// 	if (!a)
// 		return (0);
// 	// printf("Disorder: %.2f\n", disorder_calculator(a));
// 	selection_sort(&a,&b);
// 	// printf("%d", )
// 	// print_list(a);
// 	// print_list(b);

// 	split_cleaner(tmp);
// 	return (0);
// }


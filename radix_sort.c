/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chel-bou <chel-bou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 14:06:25 by chel-bou          #+#    #+#             */
/*   Updated: 2026/12/18 10:36:57 by chel-bou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	push_0_to_b(t_list **a, t_list **b)
{
	int	i;
	int	size;
	int	bit;
    static int count;

	get_rank(a);
	size = ft_lst_size(*a);
	i = 0;
	while (i < size)
	{
		bit = (((*a)->rank >> count) & 1);
		if (bit == 0)
			pb(a, b);
		else
			ra(a);
		i++;
	}
    count++;
}
int	count_digits(int size)
{
	int	count;

	count = 0;
	if (size == 0)
		return (1);
	while (size > 0)
	{
		size /= 2;
		count++;
	}
	return (count);
}

void	radix_sort(t_list **a, t_list **b)
{
	int	i;
	int	size;
	int	bits;

	i = 0;
	size = ft_lst_size(*a);
	bits = count_digits(size - 1);
	while (i < bits)
	{
        push_0_to_b(a, b);
		while (*b)
			pa(a, b);
        i++;
	}
}

// int	main(int ac, char **av)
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

// 	radix_sort(&a, &b);

// 	// print_list(a);
// 	return (0);
// }

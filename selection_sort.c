/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   selection_sort.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chel-bou <chel-bou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 13:55:50 by oumouzgu          #+#    #+#             */
/*   Updated: 2026/12/19 11:14:53 by chel-bou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int get_min_index(t_list *lst)
{
	int	index;
	int min;
	int	i;

	index = 0;
	i = 0;
	min = lst -> content;
	while (lst)
	{
		if (lst -> content < min)
		{
			index = i;
			min = lst -> content;
		}
		lst = lst -> next;
		i++;
	}
	return (index);
}
void selection_sort(t_list **a, t_list **b)
{
	int	size;
	int min_index;

	size = ft_lst_size(*a);
	while (size > 0)
	{
		min_index = get_min_index(*a);
		if (min_index >= size / 2)
		{
			while (min_index++ < size)
				rra(a);
		}
		else
		{
			while (min_index-- > 0)
				ra(a);
		}
		pb(a, b);
		size--;
	}
	while (*b)
		pa(a, b);
}


// int main(int ac, char **av)
// {
// 	t_list *b;
// 	t_list *lst;
// 	(void) ac;

// 	b = NULL;
// 	char **final = array_maker(av);
// 	lst = fill_stack_a(final);

// 	selection_sort(&lst, &b);

// 	print_list(lst);

// 	split_cleaner(final);
// 	return (0);
// }

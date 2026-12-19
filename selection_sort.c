/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   selection_sort.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
<<<<<<< HEAD
/*   By: oumouzgu <oumouzgu@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 13:55:50 by oumouzgu          #+#    #+#             */
/*   Updated: 2026/12/12 18:46:40 by oumouzgu         ###   ########.fr       */
=======
/*   By: chel-bou <chel-bou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 11:35:27 by chel-bou          #+#    #+#             */
/*   Updated: 2026/12/18 10:36:45 by chel-bou         ###   ########.fr       */
>>>>>>> charaf
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

<<<<<<< HEAD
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
=======
int	get_min_index(t_list *lst)
{
	t_list	*curr;
	int		min;
	int		i;
	int		index;

	curr = lst;
	min = lst->content;
	i = 0;
	index = 0;
	while (curr)
	{
		if (curr->content < min)
		{
			min = curr->content;
			index = i;
		}
		curr = curr->next;
>>>>>>> charaf
		i++;
	}
	return (index);
}
<<<<<<< HEAD
void selection_sort(t_list **a, t_list **b)
{
	int	size;
	int min_index;

	size = ft_lst_size(*a);
	while (size > 0)
=======

int	is_sorted(t_list *lst)
{
	while (lst && lst->next)
	{
		if (lst->content > lst->next->content)
			return (0);
		lst = lst->next;
	}
	return (1);
}

void	selection_sort(t_list **a, t_list **b)
{
	int	size;
	int	min_index;

	if (!a || !b)
		return ;
	size = ft_lst_size(*a);
	while (size > 1 && !is_sorted(*a))
>>>>>>> charaf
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

<<<<<<< HEAD

int main(int ac, char **av)
{
	t_list *b;
	t_list *lst;
	(void) ac;

	b = NULL;
	char **final = array_maker(av);
	lst = fill_stack_a(final);

	selection_sort(&lst, &b);

	print_list(lst);

	split_cleaner(final);
	return (0);
}
=======
// int main(int ac, char **av)
// {
// 	// float discorder;
// 	t_list *a;
//     t_list *b;
// 	(void) ac;

// 	// int mode = 0;
//     b = NULL;
// 	char **final = array_maker(av);
// 	a = fill_stack_a(final);

// 	// print_list(a);
//     selection_sort(&a, &b);
// 	// print_list(a);
// 	// discorder = disorder_calculator(lst);

// 	// printf("dscorder: %.2f\n",discorder);
// 	// print_list(a);

// 	// selection_sort(&a, &b);

//     // print_list(b);

// 	// split_cleaner(final);
// 	return (0);
// }
>>>>>>> charaf

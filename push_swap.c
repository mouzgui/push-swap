/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oumouzgu <oumouzgu@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 14:23:27 by oumouzgu          #+#    #+#             */
/*   Updated: 2026/12/24 19:28:31 by oumouzgu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	pick_algo(int *mode, t_list **a, t_list **b, t_bench *bench)
{
	float	disorder;

	disorder = disorder_calculator(*a);
	if (*mode == 1)
		selection_sort(a, b, bench);
	else if (*mode == 2)
		chunk_sort(a, b, bench);
	else if (*mode == 3)
		radix_sort(a, b, bench);
	else if (*mode == 4)
	{
		if (disorder >= 0 && disorder < 0.2)
			selection_sort(a, b, bench);
		else if (disorder >= 0.2 && disorder < 0.5)
			chunk_sort(a, b, bench);
		else
			radix_sort(a, b, bench);
	}
}

void	sort_three(t_list **a, t_bench *bench)
{
	int	max_index;

	max_index = get_max_index(*a);
	get_rank(*a);
	if (max_index == 0)
		ra(a, bench);
	else if (max_index == 1)
		rra(a, bench);
	if ((*a)->rank > (*a)->next->rank)
		sa(*a, bench);
}

void	print_list(t_list *a)
{
	while (a)
	{
		printf("%d\n", a->content);
		a = a->next;
	}
}

void	sort_five(t_list **a, t_list **b, t_bench *bench)
{
	int	min_index;
	int	size;
	int	i;

	i = 0;
	while (i < 2)
	{
		size = ft_lst_size(*a);
		min_index = get_min_index(*a);
		if (min_index > size / 2)
		{
			while (min_index++ < size)
				rra(a, bench);
		}
		else
			while (min_index-- > 0)
				ra(a, bench);
		pb(a, b, bench);
		i++;
	}
	if (!is_sorted(*a, *b))
		sort_three(a, bench);
	pa(a, b, bench);
	pa(a, b, bench);
}

static void	run(char **av, t_list **a, int mode)
{
	t_list	*b;
	int		size;
	t_bench	bench;
	float	disorder;

	size = ft_lst_size(*a);
	b = NULL;
	ft_bzero(&bench, sizeof(t_bench));
	disorder = disorder_calculator(*a);
	if (!is_sorted(*a, b))
	{
		if (size == 3)
			sort_three(a, &bench);
		else if (size == 5)
			sort_five(a, &b, &bench);
		else
			pick_algo(&mode, a, &b, &bench);
	}
	if (validate_bench(av))
		bench_displayer(bench, &mode, disorder);
}

int	main(int ac, char **av)
{
	char	**argv;
	t_list	*a;
	int		mode;

	if (ac == 1)
		return (0);
	argv = array_maker(av);
	if (!argv)
	{
		ft_putstr_fd("Error\n", 2);
		return (0);
	}
	a = fill_stack_a(argv, &mode);
	if (!a)
		return (0);
	run(argv, &a, mode);
	(void)ac;
	return (0);
}

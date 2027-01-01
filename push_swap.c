/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oumouzgu <oumouzgu@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 14:23:27 by oumouzgu          #+#    #+#             */
/*   Updated: 2027/01/01 17:58:32 by oumouzgu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	pick_algo(int *mode, t_list **a, t_list **b, t_bench *bench)
{
	float	disorder;
	int		size;

	size = ft_lst_size(*a);
	if (!a || !b)
		return ;
	disorder = disorder_calculator(*a);
	if (*mode == 1 || size <= 5)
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

static void	run(char **av, t_list **a, int mode)
{
	t_list	*b;
	t_bench	bench;
	float	disorder;

	b = NULL;
	ft_bzero(&bench, sizeof(t_bench));
	disorder = disorder_calculator(*a);
	if (!is_sorted(*a, b))
		pick_algo(&mode, a, &b, &bench);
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
	{
		clear_all(argv);
		return (0);
	}
	run(argv, &a, mode);
	ft_lstclear(&a);
	clear_all(argv);
	if (write_status(0))
		write(2, "Error\n", 6);
	return (0);
}

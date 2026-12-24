/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oumouzgu <oumouzgu@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 14:23:27 by oumouzgu          #+#    #+#             */
/*   Updated: 2026/12/24 14:28:19 by oumouzgu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

char	**array_helper(char **av)
{
	char	**argv;

	argv = array_maker(av);
	if (!argv)
	{
		ft_putstr_fd("Error\n", 2);
		return (NULL);
	}
	return (argv);
}

int	main(int ac, char **av)
{
	t_list	*a;
	t_list	*b;
	t_bench	bench;
	char	**args;
	int		mode;
	float	disorder;

	(void)ac;
	bzero(&bench, sizeof(t_bench));
	mode = 0;
	b = NULL;
	args = array_maker(av);
	if (!args)
	{
		ft_putstr_fd("Error\n", 2);
		return (0);
	}
	a = fill_stack_a(args, &mode);
	if (!a)
		return (0);
	disorder = disorder_calculator(a);
	if (is_sorted(a, b) && validate_bench(args))
	{
		bench_displayer(bench, &mode, disorder);
		return (0);
	}
	pick_algo(&mode, &a, &b, &bench);
	if (validate_bench(args) == 1)
		bench_displayer(bench, &mode, disorder);
	return (0);
}

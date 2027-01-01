/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   benchmark.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: oumouzgu <oumouzgu@student.1337.ma>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/18 10:01:42 by oumouzgu         #+#    #+#              */
/*   Updated: 2027/01/01 13:56:46 by oumouzgu        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	disorder_displayer(float disorder)
{
	int	res;
	int	remainder;

	res = disorder * 100;
	remainder = (int)(disorder * 10000) % 100;
	ft_putstr_fd("[bench] disorder: ", 2);
	ft_putnbr_fd(res, 2);
	ft_putstr_fd(".", 2);
	if (remainder < 10)
		ft_putstr_fd("0", 2);
	ft_putnbr_fd(remainder, 2);
	ft_putstr_fd("%\n", 2);
}

void	strategy_adaptive(t_list *a, int *mode, float *disorder)
{
	int	size;

	size = ft_lst_size(a);
	if (*mode == 1)
		ft_putstr_fd("[bench] strategy:  Simple / O(n2)\n", 2);
	else if (*mode == 2)
		ft_putstr_fd("[bench] strategy:  Medium / O(n√n)\n", 2);
	else if (*mode == 3)
		ft_putstr_fd("[bench] strategy:  Complex / O(n log n)\n", 2);
	else if (*mode == 4)
	{
		ft_putstr_fd("[bench] strategy:  Adaptive / ", 2);
		if (*disorder >= 0 && (*disorder < 0.2 || size <= 5))
			ft_putstr_fd("O(n2)\n", 2);
		else if (*disorder >= 0.2 && *disorder < 0.5)
			ft_putstr_fd("O(n√n)\n", 2);
		else
			ft_putstr_fd("O(n log n)\n", 2);
	}
}

void	display_ops(t_bench bench)
{
	ft_putstr_fd("[bench] total_ops: ", 2);
	ft_putnbr_fd(bench.total, 2);
	ft_putstr_fd("\n[bench] sa:	", 2);
	ft_putnbr_fd(bench.ops.sa, 2);
	ft_putstr_fd(" sb:	", 2);
	ft_putnbr_fd(bench.ops.sb, 2);
	ft_putstr_fd(" ss:	", 2);
	ft_putnbr_fd(bench.ops.ss, 2);
	ft_putstr_fd(" pa:	", 2);
	ft_putnbr_fd(bench.ops.pa, 2);
	ft_putstr_fd(" pb:	", 2);
	ft_putnbr_fd(bench.ops.pb, 2);
	ft_putstr_fd("\n[bench] ra:	", 2);
	ft_putnbr_fd(bench.ops.ra, 2);
	ft_putstr_fd(" rb:	", 2);
	ft_putnbr_fd(bench.ops.rb, 2);
	ft_putstr_fd(" rr:	", 2);
	ft_putnbr_fd(bench.ops.rr, 2);
	ft_putstr_fd(" rra:	", 2);
	ft_putnbr_fd(bench.ops.rra, 2);
	ft_putstr_fd(" rrb:	", 2);
	ft_putnbr_fd(bench.ops.rrb, 2);
	ft_putstr_fd(" rrr:	", 2);
	ft_putnbr_fd(bench.ops.rrr, 2);
	ft_putstr_fd("\n", 2);
}

void	bench_displayer(t_list *a, t_bench bench, int *mode, float disorder)
{
	disorder_displayer(disorder);
	strategy_adaptive(a, mode, &disorder);
	display_ops(bench);
}

int	validate_bench(char **av)
{
	int	i;
	int	flag;
	int	bench_count;

	i = 0;
	bench_count = 0;
	while (av[i])
	{
		flag = is_flag(av[i]);
		if (flag == -2)
		{
			bench_count++;
			if (bench_count > 1)
				return (-1);
		}
		i++;
	}
	if (bench_count == 1)
		return (1);
	return (0);
}

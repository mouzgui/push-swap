/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   benchmark.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oumouzgu <oumouzgu@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 10:01:42 by oumouzgu          #+#    #+#             */
/*   Updated: 2026/12/21 09:43:05 by oumouzgu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void disorder_displayer(float disorder)
{
	int		res;
	int 	remainder;

	res = disorder * 100;
	remainder = (int)(disorder * 10000) % 100;
	ft_putstr("[bench] disorder:  ");
	if(remainder < 10)
	{
		ft_putnbr_fd(res,1);
		write(1,".00%\n",5);
	}
	else
	{
		ft_putnbr_fd(res, 1);
		write(1,".",1);
		ft_putnbr_fd(remainder,1);
		write(1,"%\n",2);
	}
}
void strategy_adaptive(t_list *a ,int *mode, float disorder)
{
	disorder = disorder_calculator(a);
	if (*mode == 1)
		ft_putstr_fd("[bench] strategy:  Simple / O(n2)\n",1);
	else if (*mode == 2)
		ft_putstr_fd("[bench] strategy:  Medium / O(n√n)\n",1);
	else if (*mode == 3)
		ft_putstr_fd("[bench] strategy:  Complex / O(n log n)\n",1);
	else if (*mode == 4)
	{	
		ft_putstr_fd("[bench] strategy:  Adaptive / ",1);
		if (disorder >= 0 && disorder < 0.2)
			ft_putstr_fd("O(n2)\n",1);
		else if (disorder >= 0.2 && disorder < 0.5)
			ft_putstr_fd("O(n√n)\n",1);
		else 
			ft_putstr_fd("O(n log n)\n",1);
	}
}

void display_ops(t_bench bench)
{
	ft_putstr_fd("[bench] total_ops: ",1);
	ft_putnbr_fd(bench.total,1);
	ft_putstr_fd("\n[bench] sa:	",1);
	ft_putnbr_fd(bench.ops.sa,1);
	ft_putstr_fd(" sb:	",1);
	ft_putnbr_fd(bench.ops.sb,1);
	ft_putstr_fd(" ss:	",1);
	ft_putnbr_fd(bench.ops.ss,1);
	ft_putstr_fd(" pa:	",1);
	ft_putnbr_fd(bench.ops.pa,1);
	ft_putstr_fd(" pb:	",1);
	ft_putnbr_fd(bench.ops.pb,1);
	ft_putstr_fd("\n[bench] ra:	",1);
	ft_putnbr_fd(bench.ops.ra,1);
	ft_putstr_fd(" rb:	",1);
	ft_putnbr_fd(bench.ops.rb,1);
	ft_putstr_fd(" rr:	",1);
	ft_putnbr_fd(bench.ops.rr,1);
	ft_putstr_fd(" rra:	",1);
	ft_putnbr_fd(bench.ops.rra,1);
	ft_putstr_fd(" rrb:	",1);
	ft_putnbr_fd(bench.ops.rrb,1);	
	ft_putstr_fd(" rrr:	",1);
	ft_putnbr_fd(bench.ops.rrr,1);
	write(1,"\n",1);
}
void bench_displayer(t_list *a, t_bench bench, int *mode, float disorder)
{
	disorder_displayer(disorder);
	strategy_adaptive(a, mode, disorder);
	display_ops(bench);
}

int main(int ac, char **av)
{
	(void )ac;
	int mode;
	float disorder;
	char **arr;
	t_bench bench = {0};
	t_list *a;
	t_list *b;

	b = NULL;
	mode = 0;
	disorder = 0;
	arr = array_maker(av);
	a = fill_stack_a(arr, &mode);
	disorder = disorder_calculator(a);
	// disorder = disorder_displayer(a);
	// disorder_displayer(a);
	pick_algo(&mode, &a, &b, &bench);
	bench_displayer(a, bench, &mode, disorder);
	
	// printf("%.2f",disorder_calculator(a));



	return (0);
}

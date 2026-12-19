/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   benchmark.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oumouzgu <oumouzgu@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 10:01:42 by oumouzgu          #+#    #+#             */
/*   Updated: 2026/12/19 17:27:52 by oumouzgu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void disorder_displayer(t_list *a)
{
	float 	discorder;
	int		res;
	int 	remainder;

	discorder = disorder_calculator(a);
	res = discorder * 100;
	remainder = (int)(discorder * 10000) % 100;
	ft_putstr("[bench] disorder:  ");
	if(remainder == 0)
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
void strategy_adaptive(t_list *a ,int *mode)
{
	float disorder;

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




int main(int ac, char **av)
{
	(void )ac;
	int mode;
	char **arr;
	t_list *a;
	t_list *b;
	t_bench bench;

	b = NULL;
	arr = array_maker(av);
	mode = 0;
	a = fill_stack_a(arr, &mode);
	// pick_algo(&mode, &a, &b);
	bench.disorder = disorder_displayer;
	bench.strategy = strategy_adaptive;

	bench.strategy(a,&mode);
	bench.disorder(a);

	// disorder_displayer(a);

	return (0);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   picking_algo.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oumouzgu <oumouzgu@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 18:41:25 by oumouzgu          #+#    #+#             */
/*   Updated: 2026/12/21 09:33:48 by oumouzgu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void pick_algo(int *mode, t_list **a, t_list **b, t_bench *bench)
{
	float 	disorder;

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

// int main(int ac, char **av)
// {
// 	(void )ac;
// 	int mode;
// 	char **arr;
// 	t_list *a;
// 	t_list *b;
// 	b = NULL;
// 	arr = array_maker(av);
// 	mode = 0;
// 	a = fill_stack_a(arr, &mode);
// 	printf("%.2f\n",disorder_calculator(a));
// 	pick_algo(&mode, &a, &b);
// 	return (0);
// }
// int tmp;



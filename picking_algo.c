/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   picking_algo.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oumouzgu <oumouzgu@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 18:41:25 by oumouzgu          #+#    #+#             */
/*   Updated: 2026/12/19 17:34:09 by oumouzgu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void pick_algo(int *mode, t_list **a, t_list **b)
{
	float 	disorder;

	disorder = disorder_calculator(*a);
	if (*mode == 1)
		selection_sort(a, b);
	else if (*mode == 2)
		chunk_sort(a, b);
	else if (*mode == 3)
		radix_sort(a, b);
	else if (*mode == 4)
	{
		if (disorder >= 0 && disorder < 0.2)
			selection_sort(a, b);
		else if (disorder >= 0.2 && disorder < 0.5)
			chunk_sort(a, b);
		else 
			radix_sort(a, b);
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



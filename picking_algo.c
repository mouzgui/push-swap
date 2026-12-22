/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   picking_algo.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oumouzgu <oumouzgu@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 18:41:25 by oumouzgu          #+#    #+#             */
/*   Updated: 2026/12/22 16:38:42 by oumouzgu         ###   ########.fr       */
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

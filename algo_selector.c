/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_selector.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chel-bou <chel-bou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 15:42:58 by chel-bou          #+#    #+#             */
/*   Updated: 2026/12/21 15:43:05 by chel-bou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	algo_selector(t_list **a, t_list **b, int mode)
{
	float disorder;
	
	if (mode == 1)
		selection_sort(a, b);
	else if (mode == 2)
		chunk_sort(a, b);
	else if (mode == 3)
		radix_sort(a, b);
	else if (mode == 4)
	{
		disorder = disorder_calculator(*a);
		if (disorder >= 0.5)
			radix_sort(a, b);
		else if (disorder >= 0.2 && disorder < 0.5)
			chunk_sort(a, b);
		else if (disorder < 0.2)
			selection_sort(a, b);
		// printf("disorder = %f\n", disorder);
	}
}
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   discorder_metric.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chel-bou <chel-bou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 14:44:07 by chel-bou          #+#    #+#             */
/*   Updated: 2026/12/03 16:49:40 by chel-bou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"


float	disorder_calculator(t_list *a)
{
	t_list	*i;
	t_list	*j;
	int	mistakes;
	size_t	total_pairs;

	i = a;
	mistakes = 0;
	total_pairs = 0;
	while (i)
	{
		j = i -> next;
		while (j)
		{
			total_pairs++;
			if (i -> content > j -> content)
                mistakes++;
            j = j -> next;
		}
        i = i -> next;
	}
    return ((float)mistakes / (float)total_pairs);
}

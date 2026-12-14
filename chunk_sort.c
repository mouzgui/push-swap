/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chel-bou <chel-bou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 14:22:21 by chel-bou          #+#    #+#             */
/*   Updated: 2026/12/14 14:45:18 by chel-bou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	square_root(int n)
{
	int	i;

	i = 0;
	while (i * i < n)
		i++;
	return (i);
}

void	get_rank(t_list **a)
{
	t_list	*i;
	t_list	*j;
	int		count;

    if (!a || !*a)
        return ;
	i = *a;
	while (i)
	{
        j = *a;
        count = 0;
		while (j)
		{
            if (i->content > j->content)
                count++;
            j = j->next;
		}
        i->rank = count;
        i = i->next;
	}
}

void	chunk_sort(t_list **a, t_list **b)
{
}
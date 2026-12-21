/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oumouzgu <oumouzgu@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 10:50:29 by oumouzgu          #+#    #+#             */
/*   Updated: 2026/12/21 14:20:16 by oumouzgu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int ultimate_validator(char **av, int *mode)
{
	if (parse_argument(av,mode) == -1 || is_duplicate(av) || !validate_bench(av))
		return (0);
	return (1);
}

t_list *fill_stack_a(char **av, int *mode)
{
	int	i;
	t_list *head;
	t_list *node;

	*mode = 0;
	if (!ultimate_validator(av, mode))
	{
		ft_putstr("Error\n");
		return (NULL);
	}
	i = 0;
	head = NULL;
	while (av[i])
	{
		if (is_number(av[i]))
		{
			node = ft_lstnew(ft_atoi(av[i]));
			ft_lstadd_back(&head, node);
		}
		i++;
	}
	return (head);
}

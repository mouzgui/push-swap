/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_utils.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oumouzgu <oumouzgu@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 17:28:59 by oumouzgu          #+#    #+#             */
/*   Updated: 2026/12/26 14:26:10 by oumouzgu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

int	is_valid(char **av)
{
	int	i;

	i = 0;
	if (is_duplicate(av))
		return (0);
	while (av[i])
	{
		if (!is_number(av[i]) || !is_int(av[i]))
			return (0);
		i++;
	}
	return (1);
}

t_list	*fill_stack(char **av)
{
	int		i;
	t_list	*head;
	t_list	*node;

	i = 0;
	head = NULL;
	if (!is_valid(av))
	{
		ft_putstr_fd("Error\n", 2);
		return (NULL);
	}
	while (av[i])
	{
		if (is_number(av[i]))
		{
			node = ft_lstnew(ft_atoi(av[i]));
			if (!node)
				return (ft_lstclear(&head));
			ft_lstadd_back(&head, node);
		}
		i++;
	}
	return (head);
}

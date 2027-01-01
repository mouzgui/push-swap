/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing_input.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oumouzgu <oumouzgu@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 10:50:29 by oumouzgu          #+#    #+#             */
/*   Updated: 2027/01/01 17:45:39 by oumouzgu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	parse_argument(char **av, int *mode)
{
	int	i;
	int	flag;
	int	flag_count;

	i = 0;
	flag_count = 0;
	while (av[i])
	{
		flag = is_flag(av[i]);
		if (flag == -1)
			return (-1);
		if (flag > 0)
		{
			flag_count++;
			if (flag_count > 1)
				return (-1);
			*mode = flag;
		}
		else if (!is_number(av[i]) && flag != -2)
			return (-1);
		i++;
	}
	if (flag_count == 0)
		*mode = 4;
	return (0);
}

static int	ultimate_validator(char **av, int *mode)
{
	if (parse_argument(av, mode) == -1 || is_duplicate(av)
		|| validate_bench(av) == -1)
		return (0);
	return (1);
}

int	is_sorted(t_list *a, t_list *b)
{
	while (a && a->next)
	{
		if (a->content > a->next->content)
			return (0);
		a = a->next;
	}
	if (b)
		return (0);
	return (1);
}

t_list	*fill_stack_a(char **av, int *mode)
{
	int		i;
	t_list	*head;
	t_list	*node;

	*mode = 0;
	if (!ultimate_validator(av, mode))
	{
		ft_putstr_fd("Error\n", 2);
		return (NULL);
	}
	i = 0;
	head = NULL;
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

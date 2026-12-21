/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   input_validator2.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oumouzgu <oumouzgu@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 17:44:33 by oumouzgu          #+#    #+#             */
/*   Updated: 2026/12/21 17:49:37 by oumouzgu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int is_duplicate(char **av)
{
	int	i;
	int	j;

	i = 0;
	while (av[i])
	{
		if (!is_flag(av[i]))
		{
			j = i + 1;
			while (av[j])
			{
				if (!is_flag(av[j]) && ft_atoi(av[i]) == ft_atoi(av[j]))
					return (1);
				j++;
			}
		}
		i++;
	}
	return (0);
}

int is_space(char *av)
{
	int	i;

	i = 0;
	while (av[i] && av[i] == ' ')
		i++;
	if (av[i] == '\0')
		return (0);
	return (1);
}

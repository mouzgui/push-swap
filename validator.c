/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validator.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oumouzgu <oumouzgu@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 11:19:46 by oumouzgu          #+#    #+#             */
/*   Updated: 2026/12/21 14:19:27 by oumouzgu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int is_flag(char *av)
{
	if (av[0] == '-' && av[1] == '-')
	{
		if (ft_strstr(av, "--simple") && ft_strlen(av) == 8)
			return (1);
		else if (ft_strstr(av, "--medium") && ft_strlen(av) == 8)
			return (2);
		else if (ft_strstr(av, "--complex") && ft_strlen(av) == 9)
			return (3);
		else if (ft_strstr(av, "--adaptive") && ft_strlen(av) == 10)
			return (4);
		else if (ft_strstr(av, "--bench") && ft_strlen(av) == 7)
			return (-2);
		else 
			return (-1);
	}
	return (0);
}

int is_int(char *s)
{
	int		i;
	int		sign;
	long	res;

	sign = 1;
	i = 0;
	res = 0;
	while (s[i] && ((s[i] >= 9 && s[i] <= 13) || s[i] == ' '))
		i++;
	if (s[i] && (s[i] == '-' || s[i] == '+'))
	{
		if (s[i] == '-')
			sign = -1;
		i++;
	}
	while (s[i])
	{
		res = (res * 10) + s[i] - '0';
		if (res * sign > INT_MAX || res * sign < INT_MIN)
			return (0);
		i++;
	}
	return (1);
}

int is_number(char *av)
{
	int i;

	i = 0;
	if (av[i] == '-' || av[i] == '+')
		i++;
	if (!av[i])
		return (0);
	while (av[i])
	{
		if (!ft_isdigit(av[i]))
			return (0);
		i++;
	}
	if (!is_int(av))
		return 0;
	return (1);
}

int validate_bench(char **av)
{
	int i;
	int flag;
	int bench_count;

	i = 0;
	bench_count = 0;
	while (av[i])
	{
		flag = is_flag(av[i]);
		if (flag == -2)
		{
			bench_count++;
			if (bench_count > 1)
				return (0);
		}
		i++;
	}
	return (1);
}

int parse_argument(char **av, int *mode)
{
	int	i;
	int flag;
	int flag_count;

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

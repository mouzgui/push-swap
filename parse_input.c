/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_input.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chel-bou <chel-bou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 11:35:22 by chel-bou          #+#    #+#             */
/*   Updated: 2026/12/10 18:01:22 by chel-bou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_duplicate(char **argv)
{
	int	i;
	int	j;

	i = 0;
	while (argv[i])
	{
		j = i + 1;
		while (argv[j])
		{
			if (ft_atoi(argv[i]) == ft_atoi(argv[j]))
				return (1);
			j++;
		}
		i++;
	}
	return (0);
}

int	valid_flag(char *arg)
{
	if (!arg)
		return (-1);
	if (arg[0] == '-' && arg[1] == '-')
	{
		if (ft_strstr(arg, "simple") && ft_strlen(arg) == 8)
			return (1);
		else if (ft_strstr(arg, "medium") && ft_strlen(arg) == 8)
			return (2);
		else if (ft_strstr(arg, "complex") && ft_strlen(arg) == 9)
			return (3);
		else if (ft_strstr(arg, "adaptive") && ft_strlen(arg) == 10)
			return (4);
		else
			return (0);
	}
	return (-1);
}

int	check_flags(char **argv)
{
	int	i;
	int	count;
	int	res;

	i = 1;
	count = 0;
	while (argv[i])
	{
		if (valid_flag(argv[i]) != -1)
		{
			res = valid_flag(argv[i]);
			count++;
		}
		if (count > 1)
			return (0);
		i++;
	}
	if (count == 0){
		return (4);
	}
	return (res);
}

// int	parse_input(int argc, char **argv)
// {
// 	int	i;
// 	int	j;

// 	i = 1;
// 	while (i < argc)
// 	{
// 		if (argv[i][0] == '-' && argv[1][0] == '-')
// 		{
// 		}
// 	}
// }

int	main(int ac, char **av)
{
	int	i;
	int	d;

	if (check_flags(av)){
		printf("valid\n");
		printf("%d", check_flags(av));
	}
	else
		printf("error");
	return (0);
}

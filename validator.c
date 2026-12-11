/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validator.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oumouzgu <oumouzgu@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 11:19:46 by oumouzgu          #+#    #+#             */
/*   Updated: 2026/12/11 11:17:00 by oumouzgu         ###   ########.fr       */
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
		else return (-1);
	}
	return (0);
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
	return (1);
}

int parse_argument(char **av, int *mode)
{
	int	i;
	int flag;
	int flag_count;

	i = 1;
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
		else if (!is_number(av[i]))
			return (-1);
		i++;
	}
	if (flag_count == 0)
		*mode = 4;
	return (0);
}

int main(int ac, char **av)
{
	int	i;
	(void) ac;

	i = 1;
	int mode = 0;
	char **final = array_maker(av);
	printf("%d\n", parse_argument(final,&mode));
	printf("%d\n",mode);
	// if(!validator(final))
	// 	printf("Error\n");
	// else
	// 	printf("valid\n");
	// // printf("%d",flags_len(final));
	split_cleaner(final);
	return (0);
}
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validator.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oumouzgu <oumouzgu@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 11:19:46 by oumouzgu          #+#    #+#             */
/*   Updated: 2026/12/05 18:38:38 by oumouzgu         ###   ########.fr       */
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
	}
	return (0);
}
int multy_flags(char **av)
{
	int	i;
	int ret;
	int	count;

	count = 0;
	i = 1;
	ret = 0;
	while (av[i])
	{
		if (is_flag(av[i]))
		{
			ret = is_flag(av[i]);
			count++;
		}
		if (count > 1 || !is_flag(av[i]))
			return (0);
		i++;
	}
	printf("%d",ret);
	return (ret);
}
void is_valid(char **av)
{
	if (!multy_flags(av))
		ft_putstr("Error\n");
	else ft_putstr("Valid\n");
}



int main(int ac, char **av)
{
	leading_zeroes(av[1]);
	// multy_flags(av);
	// is_valid(av);
	return (0);
}
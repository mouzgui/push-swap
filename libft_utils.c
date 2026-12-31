/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libft_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oumouzgu <oumouzgu@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 11:27:44 by oumouzgu          #+#    #+#             */
/*   Updated: 2026/12/31 20:41:24 by oumouzgu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_atoi(char *s)
{
	int		i;
	long	res;
	int		sign;

	i = 0;
	sign = 1;
	res = 0;
	while (s[i] && ((s[i] >= 9 && s[i] <= 13) && s[i] == ' '))
		i++;
	if (s[i] == '-' || s[i] == '+')
	{
		if (s[i] == '-')
			sign = -1;
		i++;
	}
	while (s[i])
	{
		res = (res * 10) + s[i] - '0';
		i++;
	}
	return ((int)(res * sign));
}

int	ft_strstr(char *buffer, char *to_find)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	if (buffer[0] == '\0')
		return (0);
	while (buffer[i])
	{
		j = 0;
		while (to_find[j] && to_find[j] == buffer[j + i])
			j++;
		if (to_find[j] == '\0')
			return (1);
		i++;
	}
	return (0);
}

size_t	ft_mylen(const char *s)
{
	size_t	i;

	i = 0;
	while (s[i])
		i++;
	return (i);
}

int	ft_isdigit(int c)
{
	if (c >= '0' && c <= '9')
		return (1);
	return (0);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libft_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oumouzgu <oumouzgu@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 11:27:44 by oumouzgu          #+#    #+#             */
<<<<<<< HEAD
/*   Updated: 2026/12/11 10:20:00 by oumouzgu         ###   ########.fr       */
=======
/*   Updated: 2026/12/04 13:45:28 by chel-bou         ###   ########.fr       */
>>>>>>> charaf
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

<<<<<<< HEAD
char	*ft_strdup(const char *s)
{
	size_t	i;
	size_t	j;
	char	*dst;

	if (!s)
		return (NULL);
	i = 0;
	j = 0;
	while (s[i])
		i++;
	dst = malloc(i + 1);
	if (!dst)
		return (NULL);
	while (j < i)
	{
		dst[j] = s[j];
		j++;
	}
	dst[j] = '\0';
	return (dst);
=======
size_t	ft_strlen(const char *s)
{
	size_t	i;

	i = 0;
	while (s[i])
		i++;
	return (i);
>>>>>>> charaf
}

int	ft_atoi(char *s)
{
	int i;
	int res;
	int sign;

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
	return (res * sign);
}
<<<<<<< HEAD
int ft_strstr(char *buffer, char *to_find)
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
=======

int	ft_strstr(char *big, char *little)
{
	size_t	i;
	size_t	j;

	if (*little == '\0')
		return (0);
	i = 0;
	while (big[i])
	{
		j = 0;
		while (big[i + j] == little[j] && little[j])
			j++;
		if (little[j] == '\0')
>>>>>>> charaf
			return (1);
		i++;
	}
	return (0);
}

<<<<<<< HEAD
size_t	ft_strlen(const char *s)
{
	size_t	i;

	i = 0;
	while (s[i])
		i++;
	return (i);
}

void	ft_putstr(char *s)
{
	unsigned int	i;

	i = 0;
	while (s[i])
	{
		write(2, &s[i], 1);
		i++;
	}
}

int	ft_isdigit(int c)
{
	if (c >= '0' && c <= '9')
		return (1);
	return (0);
}
=======
int	ft_isdigit(int c)
{
	return (c >= '0' && c <= '9');
}
>>>>>>> charaf

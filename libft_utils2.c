/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libft_utils2.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oumouzgu <oumouzgu@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 12:06:20 by oumouzgu          #+#    #+#             */
/*   Updated: 2026/12/24 15:00:27 by oumouzgu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	zero_negative(int *n, int fd)
{
	if (*n == 0)
	{
		write(fd, "0", 1);
		return ;
	}
	else if (*n == -2147483648)
	{
		write(fd, "-2147483648", 11);
		return ;
	}
	else if (*n < 0)
	{
		write(fd, "-", 1);
		*n *= -1;
	}
}

void	ft_putnbr_fd(int n, int fd)
{
	char	res[20];
	int		i;

	if (fd < 0)
		return ;
	zero_negative(&n, fd);
	i = 0;
	while (n > 0)
	{
		res[i] = (n % 10) + '0';
		n /= 10;
		i++;
	}
	while (i > 0)
	{
		i--;
		write(fd, &res[i], 1);
	}
}

void	ft_putstr_fd(char *s, int fd)
{
	unsigned int	i;

	if (fd < 0)
		return ;
	i = 0;
	while (s[i])
	{
		write(fd, &s[i], 1);
		i++;
	}
}

void	ft_bzero(void *s, size_t n)
{
	size_t			i;
	unsigned char	*p;

	i = 0;
	p = (unsigned char *)s;
	while (i < n)
	{
		p[i] = 0;
		i++;
	}
}

int	ft_strcmp(const char *s1, const char *s2)
{
	int	i;

	i = 0;
	while (s1[i] && s2[i])
	{
		if ((unsigned char)s1[i] != (unsigned char)s2[i])
			return ((unsigned char)s1[i] - (unsigned char)s2[i]);
		i++;
	}
	return (0);
}

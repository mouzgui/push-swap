/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   gnl_utils.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oumouzgu <oumouzgu@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 18:50:16 by oumouzgu          #+#    #+#             */
/*   Updated: 2026/12/24 12:47:47 by oumouzgu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "gnl.h"

int	ft_strlen(char *s)
{
	int	i;

	i = 0;
	while (s[i])
		i++;
	return (i);
}

char	*ft_strdup(char *s)
{
	int		i;
	int		j;
	char	*res;

	i = 0;
	j = 0;
	while (s[i])
		i++;
	res = malloc(i + 1);
	if (!res)
		return (NULL);
	while (j < i)
	{
		res[j] = s[j];
		j++;
	}
	res[j] = '\0';
	return (res);
}

char	*get_line(char *holder)
{
	int		i;
	int		j;
	char	*line;

	j = 0;
	i = 0;
	while (holder[i] && holder[i] != '\n')
		i++;
	if (holder[i] == '\n')
		i++;
	line = malloc(i + 1);
	if (!line)
		return (NULL);
	while (j < i)
	{
		line[j] = holder[j];
		j++;
	}
	line[j] = '\0';
	return (line);
}

char	*left_over(char *holder)
{
	int		i;
	int		size;
	int		start;
	char	*remainder;

	i = 0;
	start = 0;
	while (holder[i] && holder[i] != '\n')
		i++;
	if (holder[i] == '\n')
		i++;
	start = i;
	while (holder[i])
		i++;
	size = i - start;
	if (size == 0)
		return (NULL);
	remainder = malloc(size + 1);
	if (!remainder)
		return (NULL);
	i = 0;
	while (i < size)
		remainder[i++] = holder[start++];
	remainder[i] = '\0';
	return (remainder);
}

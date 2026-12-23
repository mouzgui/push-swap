/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   gnl.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oumouzgu <oumouzgu@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 18:49:44 by oumouzgu          #+#    #+#             */
/*   Updated: 2026/12/22 20:09:04 by oumouzgu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "gnl.h"

static int	is_new_line(char *s)
{
	int	i;

	i = 0;
	while (s[i])
	{
		if (s[i] == '\n')
			return (1);
		i++;
	}
	return (0);
}

static char	*clean_up(char *buf, char **holder)
{
	free(buf);
	free(*holder);
	*holder = NULL;
	return (NULL);
}

static char	*ft_join(char *holder, char *buf)
{
	int		i;
	int		j;
	int		len;
	char	*res;

	i = 0;
	j = 0;
	len = ft_strlen(holder) + ft_strlen(buf);
	res = malloc(len + 1);
	if (!res)
		return (NULL);
	while (holder[j])
		res[i++] = holder[j++];
	j = 0;
	while (buf[j])
		res[i++] = buf[j++];
	res[i] = '\0';
	return (res);
}

static char	*read_line(int fd, char	*holder)
{
	ssize_t		to_read;
	char		*buf;
	char		*tmp;

	to_read = 1;
	buf = malloc((size_t)BUFFER_SIZE + 1);
	if (!buf)
		return (clean_up(NULL, &holder));
	buf[0] = '\0';
	while (to_read > 0 && !is_new_line(holder))
	{
		to_read = read(fd, buf, BUFFER_SIZE);
		if (to_read < 0)
			return (clean_up(buf, &holder));
		buf[to_read] = '\0';
		tmp = ft_join(holder, buf);
		if (!tmp)
			return (clean_up(buf, &holder));
		free(holder);
		holder = tmp;
	}
	free(buf);
	return (holder);
}

char	*get_next_line(int	fd)
{
	static char	*holder;
	char		*line;
	char		*tmp;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	if (!holder)
		holder = ft_strdup("");
	if (!holder)
		return (NULL);
	holder = read_line(fd, holder);
	if (!holder || holder[0] == '\0')
	{
		free(holder);
		holder = NULL;
		return (NULL);
	}
	line = get_line(holder);
	if (!line)
		return (clean_up(line, &holder));
	tmp = left_over(holder);
	free(holder);
	holder = tmp;
	return (line);
}

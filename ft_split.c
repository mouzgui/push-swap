/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
<<<<<<< HEAD
/*   By: oumouzgu <oumouzgu@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 19:30:31 by oumouzgu          #+#    #+#             */
/*   Updated: 2026/12/07 19:59:43 by oumouzgu         ###   ########.fr       */
=======
/*   By: chel-bou <chel-bou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 11:47:57 by chel-bou          #+#    #+#             */
/*   Updated: 2026/12/11 15:23:11 by chel-bou         ###   ########.fr       */
>>>>>>> charaf
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

<<<<<<< HEAD
int	get_tokens(const char *s, char c)
{
	int	i;
	int	tokens;

	i = 0;
	tokens = 0;
=======
int	word_count(char const *s, char c)
{
	int	i;
	int	wc;

	i = 0;
	wc = 0;
>>>>>>> charaf
	while (s[i])
	{
		while (s[i] && s[i] == c)
			i++;
<<<<<<< HEAD
		if (s[i] && s[i] != c)
			tokens++;
		while (s[i] && s[i] != c)
			i++;
	}
	return (tokens);
}

static char	**free_buffer(char **buffer, int *j)
{
	while (*j > 0)
	{
		(*j)--;
		free(buffer[*j]);
	}
	free(buffer);
	return (NULL);
}

static char	*fill_buffer(int start, int end, const char *s)
{
	int		i;
	char	*buffer;

	i = 0;
	buffer = malloc(end - start + 1);
	if (!buffer)
		return (NULL);
	while (end > start)
	{
		buffer[i] = s[start];
		i++;
		start++;
	}
	buffer[i] = '\0';
	return (buffer);
}

static char	**fill_arr(const char *s, char c, char **arr)
{
	int		start;
	int		end;
	int		j;
	int		i;

	j = 0;
	i = 0;
=======
		if (s[i])
			wc++;
		while (s[i] && s[i] != c)
			i++;
	}
	return (wc);
}

char	*word_copy(char const *s, char c)
{
	char	*copy;
	int		word_len;
	int		i;

	word_len = 0;
	while (s[word_len] && s[word_len] != c)
		word_len++;
	copy = malloc(sizeof(char) * (word_len + 1));
	if (!copy)
		return (NULL);
	i = 0;
	while (i < word_len)
	{
		copy[i] = s[i];
		i++;
	}
	copy[i] = '\0';
	return (copy);
}

void	free_split(char **split, int i)
{
	while (i > 0)
		free(split[--i]);
	free(split);
}

int	fill_split(char **split, char const *s, char c)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
>>>>>>> charaf
	while (s[i])
	{
		while (s[i] && s[i] == c)
			i++;
<<<<<<< HEAD
		if (!s[i])
			break ;
		start = i;
		while (s[i] && s[i] != c)
			i++;
		end = i;
		arr[j] = fill_buffer(start, end, s);
		if (!arr[j])
			return (free_buffer(arr, &j));
		j++;
	}
	arr[j] = NULL;
	return (arr);
=======
		if (s[i])
		{
			split[j] = word_copy(&s[i], c);
			if (!split[j])
				return (free_split(split, j), 0);
			i += ft_strlen(split[j]);
			j++;
		}
	}
	split[j] = NULL;
	return (1);
>>>>>>> charaf
}

char	**ft_split(char const *s, char c)
{
<<<<<<< HEAD
	char	**arr;

	if (!s)
		return (NULL);
	arr = malloc((get_tokens(s, c) + 1) * sizeof(char *));
	if (!arr)
		return (NULL);
	return (fill_arr(s, c, arr));
}
=======
	char	**split;

	if (!s)
		return (NULL);
	split = malloc(sizeof(char *) * (word_count(s, c) + 1));
	if (!split)
		return (NULL);
	if (!fill_split(split, s, c))
		return (NULL);
	return (split);
}
>>>>>>> charaf

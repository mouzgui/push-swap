/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   av_maker.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oumouzgu <oumouzgu@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 11:52:19 by oumouzgu          #+#    #+#             */
/*   Updated: 2026/12/24 12:18:04 by oumouzgu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static	int	array_size(char **av)
{
	int	i;
	int	count;

	if (!av)
		return (0);
	i = 0;
	count = 0;
	while (av[i])
	{
		count += get_tokens(av[i], ' ');
		i++;
	}
	return (count);
}

void	split_cleaner(char **av)
{
	int	i;

	i = 0;
	while (i < array_size(av))
	{
		free(av[i]);
		i++;
	}
	free(av);
}

char	**arr_helper(char **tab, int k)
{
	tab[k] = NULL;
	split_cleaner(tab);
	return (NULL);
}

static	char	**allocate_tab(char **av)
{
	int	i;

	i = 0;
	while (av[i])
	{
		if (av[i][0] == '\0' || is_space(av[i]))
			return (NULL);
		i++;
	}
	return (malloc(sizeof(char *) * (array_size(av) + 1)));
}

char	**array_maker(char **av)
{
	int		i;
	int		j;
	int		k;
	char	**tab;
	char	**tmp;

	i = 1;
	k = 0;
	tab = allocate_tab(av);
	if (!tab)
		return (NULL);
	while (av[i])
	{
		j = 0;
		tmp = ft_split(av[i], ' ');
		if (!tmp)
			return (arr_helper(tab, k));
		while (tmp[j])
			tab[k++] = tmp[j++];
		free(tmp);
		i++;
	}
	tab[k] = NULL;
	return (tab);
}

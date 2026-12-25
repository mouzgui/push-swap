/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   av_maker.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oumouzgu <oumouzgu@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 11:52:19 by oumouzgu          #+#    #+#             */
/*   Updated: 2026/12/25 16:44:48 by oumouzgu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	array_size(char **av)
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

static char	**allocate_tab(char **av)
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
			return (split_cleaner(tab, k));
		while (tmp[j])
			tab[k++] = tmp[j++];
		free(tmp);
		i++;
	}
	tab[k] = NULL;
	return (tab);
}

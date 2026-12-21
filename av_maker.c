/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   av_maker.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oumouzgu <oumouzgu@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 11:52:19 by oumouzgu          #+#    #+#             */
/*   Updated: 2026/12/21 17:33:28 by oumouzgu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int array_size(char **av)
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

void print_av(char **av)
{
	int	i;

	i = 0;
	while (av[i])
	{
		printf("%s\n",av[i]);
		i++;
	}
}
void split_cleaner(char **av)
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
char	**array_maker(char **av)
{
	int		i;
	int		j;
	int		k;
	char	**tab;
	char	**tmp;

	i = 1;
	k = 0;
	tab = malloc(sizeof(char *) * (array_size(av) + 1));
	if (!tab)
		return (NULL);
	while (av[i])
	{
		j = 0;
		if (av[i][0] == '\0')
			return (NULL);
		tmp = ft_split(av[i], ' ');
		if (!tmp)
		{
			tab[k] = NULL;
			split_cleaner(tab);
			return (NULL);
		}
		while (tmp[j])
			tab[k++] = tmp[j++];
		free(tmp);
		i++;
	}
		tab[k] = NULL;
	return (tab);
}

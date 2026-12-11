/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   av_maker.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chel-bou <chel-bou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 11:49:01 by chel-bou          #+#    #+#             */
/*   Updated: 2026/12/11 12:02:37 by chel-bou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	array_size(char **av)
{
	int	i;
	int	size;

	i = 0;
	size = 0;
	while (av[i])
	{
		size += word_count(av[i], ' ');
		i++;
	}
	return (size);
}

char	**array_maker(char **av)
{
	int i;
	int j;
	int k;
	char **tab;
	char **tmp;

	i = 1;
	k = 0;
	tab = malloc(sizeof(char *) * (array_size(av) + 1));
	if (!tab)
		return (NULL);
	while (av[i])
	{
        j = 0;
        tmp = ft_split(av[i], ' ');
        if (!tmp)
            return (free(tab), NULL);
        while (tmp[j])
            tab[k++] = tmp[j++];
        free(tmp);
        i++;
	}
    tab[k] = NULL;
    return (tab);
}
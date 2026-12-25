/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   mem_manage.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oumouzgu <oumouzgu@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 16:11:22 by oumouzgu          #+#    #+#             */
/*   Updated: 2026/12/25 16:42:52 by oumouzgu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	clear_all(char **av)
{
	int	i;
	int	count;

	i = 0;
	while (av[i])
		i++;
	count = i;
	i = 0;
	while (i < count)
	{
		free(av[i]);
		i++;
	}
	free(av);
}

t_list	*ft_lstclear(t_list **lst)
{
	t_list	*curr;
	t_list	*prev;

	if (!lst)
		return (NULL);
	curr = *lst;
	while (curr)
	{
		prev = curr;
		curr = curr->next;
		free(prev);
	}
	*lst = NULL;
	return (NULL);
}
char	**split_cleaner(char **av, int k)
{
	while (k >= 0)
	{
		k--;
		free(av[k]);
	}
	free(av);
	return (NULL);
}

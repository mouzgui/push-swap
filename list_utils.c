/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   list_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oumouzgu <oumouzgu@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 11:14:09 by oumouzgu          #+#    #+#             */
<<<<<<< HEAD
/*   Updated: 2026/12/12 15:32:17 by oumouzgu         ###   ########.fr       */
=======
/*   Updated: 2026/12/14 11:14:55 by chel-bou         ###   ########.fr       */
>>>>>>> charaf
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	print_list(t_list *lst)
{
	while (lst)
	{
		printf("%d ", lst->content);
		lst = lst->next;
	}
}

t_list	*ft_lstnew(int a)
{
	t_list	*new;

	new = malloc(sizeof(t_list));
	if (!new)
		return (NULL);
	new->content = a;
	new->next = NULL;
	new->prev = NULL;
	return (new);
}

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*curr;

	if (!lst || !new)
		return ;
	if (!*lst)
	{
		*lst = new;
		return ;
	}
	curr = ft_lst_last(*lst);
	curr->next = new;
	new->prev = curr;
}

int	ft_lst_size(t_list *lst)
{
	int	count;

	count = 0;
	while (lst)
	{
		count++;
		lst = lst->next;
	}
	return (count);
}
t_list	*ft_lst_last(t_list *lst)
{
	if (!lst)
		return (NULL);
	while (lst->next)
		lst = lst->next;
	return (lst);
}

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (!lst || !new)
		return ;
	if (!*lst)
	{
		*lst = new;
		(*lst)->next = NULL;
		(*lst)->prev = NULL;
		return ;
	}
	new->next = *lst;
	(*lst)->prev = new;
	(*lst) = new;
<<<<<<< HEAD
=======
	(*lst)->prev = NULL;
>>>>>>> charaf
}

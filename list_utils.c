/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   list_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oumouzgu <oumouzgu@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 11:14:09 by oumouzgu          #+#    #+#             */
/*   Updated: 2026/12/17 14:18:37 by oumouzgu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	print_list(t_list *lst)
{
	while (lst)
	{
		printf("%d\n",lst->content);
		lst = lst->next;
	}
	printf("\n");
}
void	print_ranks(t_list *lst)
{
	while (lst)
	{
		printf("%d\n",lst->rank);
		lst = lst->next;
	}
	printf("\n");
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
		(*lst) -> prev = NULL;
		(*lst) -> next = NULL;
		return ;
	}
	new -> next = *lst;
	(*lst)->prev = new;
	(*lst) = new;
	(*lst) -> prev = NULL;
}

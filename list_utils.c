/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   list_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oumouzgu <oumouzgu@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 11:14:09 by oumouzgu          #+#    #+#             */
/*   Updated: 2026/12/02 13:52:26 by oumouzgu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void print_list(t_list *lst)
{
	while (lst)
	{
		printf("%d\n", lst -> content);
		lst = lst -> next;
	}
}

t_list	*ft_lstnew(int a)
{
	t_list *new;

	new = malloc(sizeof(t_list));
	if (!new)
		return (NULL);
	new -> content = a;
	new -> next = NULL;
	return (new);
}

void ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*curr;
	if (!lst)
		return ;
	if (!*lst)
	{
		*lst = new;
		return ;
	}
	curr = *lst;
	while (curr -> next)
		curr = curr -> next;
	curr -> next = new;
}

int ft_lst_szie(t_list *lst)
{
	int	count;

	count = 0;
	while (lst)
	{
		count++;
		lst = lst -> next;
	}
	if (count > 1)
		return (1);
	return (0);
}
t_list *ft_lst_last(t_list *lst)
{
	if (!lst)
		return (NULL);
	while (lst -> next)
		lst = lst -> next;
	return lst;
}
void ft_lstadd_front(t_list **lst, t_list *new)
{
	if (!lst || !new)
		return;
	new -> next = *lst;
	*lst = new;
}

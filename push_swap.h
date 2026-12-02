/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oumouzgu <oumouzgu@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 10:40:04 by oumouzgu          #+#    #+#             */
/*   Updated: 2026/12/02 16:01:07 by oumouzgu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
#define PUSH_SWAP_H

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>



typedef struct s_list
{
	int			content;
	struct s_list *next;
}	t_list;
//operations utils
void swap_a(t_list *lst);
void push_a(t_list *b, t_list *a);
void push_b(t_list *a, t_list *b);

//
void ft_lstadd_back(t_list **lst, t_list *new);
t_list	*ft_lstnew(int a);
void print_list(t_list *lst);
int ft_lst_szie(t_list *lst);
t_list *ft_lst_last(t_list *lst);
//
int ft_atoi(char *s);

#endif
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oumouzgu <oumouzgu@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 12:00:10 by oumouzgu          #+#    #+#             */
/*   Updated: 2026/12/03 13:06:32 by oumouzgu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	swap(int *a, int *b)
{
	int	temp;

	temp = *a;
	*a = *b;
	*b = temp;
}

void swap_stack(t_list *stack)
{
	t_list *curr;
	t_list *next_node;

	if (!stack || !ft_lst_szie(stack))
		return ;
	curr = stack;
	next_node = stack -> next;
	swap(&(curr -> content), &(next_node -> content));
}

void ss(t_list *a, t_list *b)
{
	swap_stack(a);
	swap_stack(b);
}
		
// B:   NULL <- 1 <-> 2 <-> 3 <-> 4 -> NULL

// A:   NULL  <- 5 -> NULL

void push_stack(t_list **to_push, t_list **receiver)
{
	t_list *tmp;
	t_list *next_node;

	if (!to_push || !*to_push)
		return ;
	tmp = (*to_push);
	next_node = tmp -> next;
	ft_lstadd_front(receiver, tmp);
	(*to_push) = next_node;
	(*to_push) -> prev = NULL;
}





// NULL <- A <-> B <-> C ->NULL

// NULL <- 5 <-> 4 <-> 3 <-> 2 <-> 1 -> NULL


// 1
// 2
// 3
// 4
// 5

// 1 2 3 4 5

// 5
// 1
// 2
// 3
// 4

/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   swap.c                                            :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: oumouzgu <oumouzgu@student.1337.ma>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/02 12:00:10 by oumouzgu         #+#    #+#              */
/*   Updated: 2027/01/01 13:57:58 by oumouzgu        ###   ########.fr        */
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

void	swap_stack(t_list *stack)
{
	t_list	*curr;
	t_list	*next_node;
	int		size;

	size = ft_lst_size(stack);
	if (size < 2 || !stack)
		return ;
	curr = stack;
	next_node = stack->next;
	swap(&(curr->content), &(next_node->content));
}

void	sa(t_list *a, t_bench *bench)
{
	swap_stack(a);
	if (bench)
	{
		bench->total++;
		bench->ops.sa++;
	}
	ft_write(1, "sa\n", 3);
}

void	sb(t_list *b, t_bench *bench)
{
	swap_stack(b);
	ft_write(1, "sb\n", 3);
	if (bench)
	{
		bench->total++;
		bench->ops.sb++;
	}
}

void	ss(t_list *a, t_list *b, t_bench *bench)
{
	swap_stack(a);
	swap_stack(b);
	ft_write(1, "ss\n", 3);
	if (bench)
	{
		bench->total++;
		bench->ops.sa++;
		bench->ops.sb++;
	}
}

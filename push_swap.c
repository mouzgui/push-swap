/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oumouzgu <oumouzgu@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 14:23:27 by oumouzgu          #+#    #+#             */
/*   Updated: 2026/12/23 14:26:48 by oumouzgu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void print_stack(t_list *lst)
{
	while(lst)
	{
		printf("%d\n",lst -> content);
		lst = lst -> next;
	}
}

int is_sorted(t_list *a, t_list *b)
{
	while (a && a -> next)
	{
		if (a->content > a->next->content)
			return (0);
		a = a -> next;
	}
	if (b)
		return (0);
	return (1);
}

int main(int ac, char **av)
{
	(void)ac;
	t_list	*a;
	t_list	*b;
	t_bench bench = {0};
	char **args;
	int		mode;
	float disorder;

	mode = 0;
	b = NULL;
	args = array_maker(av);
	a = fill_stack_a(args,&mode);
	pick_algo(&mode, &a, &b,&bench);
	disorder = disorder_calculator(a);
	printf("disorder: %.2f\n",disorder);
	if (is_sorted(a,b))
	{
		bench_displayer(bench, &mode, disorder);
		return (0);
	}
	// pick_algo(&mode, &a, &b,&bench);
	if (validate_bench(args) == 1)
		bench_displayer(bench, &mode, disorder);

	return (0);
}

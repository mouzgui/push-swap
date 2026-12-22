/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oumouzgu <oumouzgu@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 14:23:27 by oumouzgu          #+#    #+#             */
/*   Updated: 2026/12/22 17:39:41 by oumouzgu         ###   ########.fr       */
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
	//parse_argument
	a = fill_stack_a(args,&mode);
	if (is_sorted(a,b))
		return (0);
	disorder = disorder_calculator(a);
	//call algo needed based on input
	pick_algo(&mode, &a, &b,&bench);
	if (validate_bench(args) == 1)
		bench_displayer(bench, &mode, disorder);

	return (0);
}

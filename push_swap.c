/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oumouzgu <oumouzgu@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 14:23:27 by oumouzgu          #+#    #+#             */
/*   Updated: 2026/12/21 17:38:50 by oumouzgu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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
	(void )ac;
	float	disorder;
	t_list	*a;
	t_list	*b;
	t_bench bench = {0};
	int		mode;
	char	**parser;

	mode = 0;
	parser = array_maker(av);
	if (!parser)
	{
		printf("ERROR\n");
		return (0);
	}
	b = NULL;
	a = fill_stack_a(parser, &mode);
	if (!a)
		return 0;
	disorder = disorder_calculator(a);
	pick_algo(&mode,&a, &b, &bench);

	if (validate_bench(parser))
		bench_displayer(bench, &mode, disorder);

	return (0);
}

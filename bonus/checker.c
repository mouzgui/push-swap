/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   checker.c                                         :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: oumouzgu <oumouzgu@student.1337.ma>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/23 14:40:21 by oumouzgu         #+#    #+#              */
/*   Updated: 2027/01/01 17:18:57 by oumouzgu        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

static int	is_op(char *line, t_list **a, t_list **b)
{
	if (!ft_strcmp(line, "pa\n"))
		push_stack(b, a);
	else if (!ft_strcmp(line, "pb\n"))
		push_stack(a, b);
	else if (!ft_strcmp(line, "sa\n"))
		swap_stack(*a);
	else if (!ft_strcmp(line, "sb\n"))
		swap_stack(*b);
	else if (!ft_strcmp(line, "ss\n"))
	{
		swap_stack(*a);
		swap_stack(*b);
	}
	else
		return (0);
	return (1);
}

static int	is_op_2(char *line, t_list **a, t_list **b)
{
	if (!ft_strcmp(line, "ra\n"))
		rotate(a);
	else if (!ft_strcmp(line, "rb\n"))
		rotate(b);
	else if (!ft_strcmp(line, "rr\n"))
	{
		rotate(a);
		rotate(b);
	}
	else if (!ft_strcmp(line, "rra\n"))
		reverse_rotate(a);
	else if (!ft_strcmp(line, "rrb\n"))
		reverse_rotate(b);
	else if (!ft_strcmp(line, "rrr\n"))
	{
		reverse_rotate(a);
		reverse_rotate(b);
	}
	else if (!is_op(line, a, b))
		return (0);
	return (1);
}

static void	checker(t_list **a, t_list **b)
{
	char	*line;

	while (1)
	{
		line = get_next_line(0);
		if (!line)
			break ;
		if (!is_op_2(line, a, b))
		{
			if (*b)
				ft_lstclear(b);
			ft_putstr_fd("Error\n", 2);
			free(line);
			return ;
		}
		free(line);
	}
	if (is_sorted(*a, *b))
		ft_putstr_fd("OK\n", 1);
	else
	{
		if (*b)
			ft_lstclear(b);
		ft_putstr_fd("KO\n", 1);
	}
}

int	main(int ac, char **av)
{
	t_list	*a;
	t_list	*b;
	char	**argv;

	(void) ac;
	argv = array_maker(av);
	b = NULL;
	if (!argv)
	{
		ft_putstr_fd("Error\n", 2);
		return (0);
	}
	a = fill_stack(argv);
	if (!a)
	{
		clear_all(argv);
		return (0);
	}
	checker(&a, &b);
	ft_lstclear(&a);
	clear_all(argv);
	if (write_status(0))
		write(2, "Error\n", 6);
	return (0);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_input.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chel-bou <chel-bou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 11:35:22 by chel-bou          #+#    #+#             */
/*   Updated: 2026/12/18 15:00:04 by chel-bou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_duplicate(char **av)
{
	int	i;
	int	j;

	i = 0;
	while (av[i])
	{
		if (!is_flag(av[i]))
		{
			j = i + 1;
			while (av[j])
			{
				if (!is_flag(av[j]) && ft_atoi(av[i]) == ft_atoi(av[j]))
					return (1);
				j++;
			}
		}
		i++;
	}
	return (0);
}

int	is_flag(char *arg)
{
	if (!arg)
		return (-1);
	if (arg[0] == '-' && arg[1] == '-')
	{
		if (ft_strstr(arg, "simple") && ft_strlen(arg) == 8)
			return (1);
		else if (ft_strstr(arg, "medium") && ft_strlen(arg) == 8)
			return (2);
		else if (ft_strstr(arg, "complex") && ft_strlen(arg) == 9)
			return (3);
		else if (ft_strstr(arg, "adaptive") && ft_strlen(arg) == 10)
			return (4);
		else
			return (-1);
	}
	return (0);
}
int	is_int(char *s)
{
	long	n;
	int		sign;
	int		i;

	i = 0;
	sign = 1;
	n = 0;
	while (s[i] == ' ' || (s[i] >= 9 && s[i] <= 13))
		i++;
	if (s[i] == '+' || s[i] == '-')
	{
		if (s[i++] == '-')
			sign = -1;
	}
	while (s[i])
	{
		n = n * 10 + (s[i] - '0');
		if (n * sign > INT_MAX || n * sign < INT_MIN)
			return (0);
		i++;
	}
	return (1);
}

int	is_number(char *av)
{
	int	i;

	i = 0;
	if (av[i] == '+' || av[i] == '-')
		i++;
	if (!av[i])
		return (0);
	while (av[i])
	{
		if (!ft_isdigit(av[i]))
			return (0);
		i++;
	}
	return (1);
}

int	parse_arguments(char **av, int *mode)
{
	int	i;
	int	flag;
	int	flag_count;

	i = 0;
	flag_count = 0;
	while (av[i])
	{
		flag = is_flag(av[i]);
		if (flag == -1)
			return (-1);
		if (flag > 0)
		{
			flag_count++;
			if (flag_count > 1)
				return (-1);
			*mode = flag;
		}
		else if (!is_number(av[i]) || !is_int(av[i]))
			return (-1);
		i++;
	}
	if (flag_count == 0)
		*mode = 4;
	return (0);
}

int	ultimate_validator(char **av, int *mode)
{
	if (parse_arguments(av, mode) == -1 || is_duplicate(av))
		return (0);
	return (1);
}

t_list	*fill_stack_a(char **av, int *mode)
{
	int		i;
	// int		mode;
	t_list	*head;
	t_list	*node;

	// mode = 0;
	if (!ultimate_validator(av, mode))
	{
		write(2, "Error\n", 6);
		return (NULL);
	}
	i = 0;
	head = NULL;
	while (av[i])
	{
		if (is_number(av[i]))
		{
			node = ft_lstnew(ft_atoi(av[i]));
			ft_lstadd_back(&head, node);
		}
		i++;
	}
	return (head);
}

void	algo_selector(t_list **a, t_list **b, int mode)
{
	float disorder;
	
	if (mode == 1)
		selection_sort(a, b);
	else if (mode == 2)
		chunk_sort(a, b);
	else if (mode == 3)
		radix_sort(a, b);
	else if (mode == 4)
	{
		disorder = disorder_calculator(*a);
		if (disorder >= 0.5)
			radix_sort(a, b);
		else if (disorder >= 0.2 && disorder < 0.5)
			chunk_sort(a, b);
		else if (disorder < 0.2)
			selection_sort(a, b);
		// printf("disorder = %f\n", disorder);
	}
}
// int main(int ac, char **av)
// {
//     char **final;
//     int mode;

//     final = array_maker(av);
// 	if (parse_arguments(final, &mode) == -1 || is_duplicate(final))
// 		printf("error\n");
// 	else
// 		printf("valid\n");
//     return (0);
// }


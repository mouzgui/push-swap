/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chel-bou <chel-bou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 14:22:21 by chel-bou          #+#    #+#             */
/*   Updated: 2026/12/16 11:13:01 by chel-bou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include "push_swap.h"

// int	ft_sqrt(int n)
// {
// 	int	i;

// 	i = 0;
// 	while (i * i <= n)
// 		i++;
// 	return (i);
// }

// void	get_rank(t_list **a)
// {
// 	t_list	*i;
// 	t_list	*j;
// 	int		count;

// 	if (!a || !*a)
// 		return ;
// 	i = *a;
// 	while (i)
// 	{
// 		j = *a;
// 		count = 0;
// 		while (j)
// 		{
// 			if (i->content > j->content)
// 				count++;
// 			j = j->next;
// 		}
// 		i->rank = count;
// 		i = i->next;
// 	}
// }

// int	get_max_index(t_list *b, int chunk_size)
// {
// 	int	max;
// 	int	index;
// 	int	i;

// 	if (!b)
// 		return (-1);
// 	i = 0;
// 	index = 0;
// 	max = b->rank;
// 	while (i < chunk_size && b)
// 	{
// 		if (b->rank > max)
// 		{
// 			max = b->rank;
// 			index = i;
// 		}
// 		i++;
// 		b = b->next;
// 	}
// 	return (index);
// }

// void	push_max_to_a(t_list **a, t_list **b, int chunk_size)
// {
// 	int	i;
// 	int	max_index;

// 	if (!b || !*b)
// 		return ;
// 	i = 0;
// 	max_index = get_max_index(*b, chunk_size);
// 	while (i < max_index)
// 	{
// 		rb(b);
// 		i++;
// 	}
// 	pa(a, b);
// 	if (!*b)
// 		return ;
// 	i = 0;
// 	while (i < max_index)
// 	{
// 		rrb(b);
// 		i++;
// 	}
// }

// void	push_chunk(t_list **a, t_list **b, int min, int chunk_size)
// {
// 	int	i;
// 	int	count;
// 	int	size;

// 	i = 0;
// 	count = 0;
// 	size = ft_lst_size(*a);
// 	while (i < size && *a && count < chunk_size)
// 	{
// 		if ((*a)->rank >= min && (*a)->rank <= min + chunk_size)
// 		{
// 			pb(a, b);
// 			count++;
// 		}
// 		else
// 			ra(a);
// 		i++;
// 	}
// }

// void	chunk_sort(t_list **a, t_list **b)
// {
// 	int size;
// 	int	chunk_size;
// 	int	chunk_index;
// 	int	number_of_chunks;

// 	get_rank(a);
// 	size = ft_lst_size(*a);
// 	number_of_chunks = ft_sqrt(size);
// 	chunk_size = size / number_of_chunks;
// 	chunk_index = 0;
// 	while (chunk_index <= number_of_chunks)
// 	{
// 		push_chunk(a, b, chunk_index * chunk_size, chunk_size);
// 		chunk_index++;
// 	}
// 	while (*b)
// 		push_max_to_a(a, b, chunk_size);
// }

// int	main(int ac, char **av)
// {
// 	(void)ac;
// 	t_list *a;
// 	t_list *b;
// 	char **tmp;

// 	tmp = array_maker(av);
// 	b = NULL;
// 	a = fill_stack_a(tmp);
// 	if (!a)
// 		return (0);

// 	chunk_sort(&a, &b);
// 	return (0);
// }

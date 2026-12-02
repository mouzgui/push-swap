#include "push_swap.h"



int	main(int ac, char **av)
{
	t_list *head;
	t_list *node;
	int i;

	head = NULL;
	i = 1;
	while (av[i])
	{
		node = ft_lstnew(ft_atoi(av[i]));
		ft_lstadd_back(&head, node);
		i++;
	}
	t_list *new = ft_lstnew(100);
	// t_list *curr;
	// curr = head;
	swap_a(head);
	print_list(head);
	
	return (0);
}
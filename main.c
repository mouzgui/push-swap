#include "push_swap.h"

int	main(int ac, char **av)
{
	(void) ac;
	t_list *b;
	t_list *node;
	int i;

	b = NULL;
	i = 1;
	while (av[i])
	{
		node = ft_lstnew(ft_atoi(av[i]));
		ft_lstadd_back(&b, node);
		i++;
	}
	// t_list *a = ft_lstnew(9);
	// push_stack(&b, &a);
	print_list(b);
	printf("\n");
	reverse_rotate(&b);
	print_list(b);


	return (0);
}


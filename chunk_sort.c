#include "push_swap.h"

int square(int size)
{
	int	i;

	i = 0;
	while (i * i <= size)
		i++;
	return (i);
}

void get_rank(t_list *a)
{
	t_list	*i;
	t_list	*j;
	int		count;

	i = a;
	j = a;
	count = 0;
	while (i)
	{
		count = 0;
		j = a;
		while (j)
		{
			if (i->content > j->content)
				count++;
			j = j -> next;
		}
		i->rank = count;
		i = i -> next;
	}
}
int get_max_index(t_list *b)
{
	int	i;
	int index;
	int max;

	i = 0;
	index = 0;
	max = b-> content; 
	while (b)
	{
		if (b->content > max)
		{
			max = b-> content;
			index = i;
		}
		i++;
		b = b -> next;
	}
	return (index);
}

void push_chunk(t_list **a, t_list **b,t_chunk c, int *tmp)
{
	int	i;

	i = 0;
	while (i < c.size)
	{
		if ((*a)->rank >= c.min && (*a)->rank <= c.max)
		{
			(*tmp)--;
			pb(a, b);
		}
		else
			ra(a);
		i++;
	}
}

void fromB_toA(t_list **a, t_list **b)
{	
	int max_index;
	int	size;

	size = ft_lst_size(*b);
	max_index = get_max_index(*b);
	if (max_index >= size / 2)
	{
		while (max_index++ < size)
			rrb(b);
	}
	else
	{
		while (max_index-- > 0)
			rb(b);
	}
	pa(a, b);
}

void chunk_sort(t_list **a, t_list **b)
{
	int chunks;
	int chunk_size;
	int chunk_count;
	int tmp;
	t_chunk c;

	chunk_count = 0;
	get_rank(*a);
	c.size = ft_lst_size(*a);
	chunks = square(c.size);
	chunk_size = c.size / chunks;
	tmp = c.size;
	while (chunk_count < chunks)
	{
		c.min = chunk_count * chunk_size;
		c.max = c.min + chunk_size - 1;
		c.size = tmp;
		push_chunk(a, b, c, &tmp);
		chunk_count++;
	}
	while (*b)
		fromB_toA(a, b);
}

int main(int ac, char **av)
{
	(void)ac;
	t_list *a;
	t_list *b;

	b = NULL;
	char **final = array_maker(av);
	a = fill_stack_a(final);
	// get_rank(a);
	chunk_sort(&a, &b);
	// printf("%d",get_max_index(a));
	// print_list(a);

	// split_cleaner(final);

	return (0);
}

// int main()
// {

// 	1 = 001
// 	2 = 010
// 	3 = 011
// 	4 = 100
// 	5 = 101
// 	6 = 110
// 	7 = 111
	
	



// 	//1-treate the first bit in the ranks
// 	while (j < size)
// 	{
// 		x = head->rank & 1;
// 		//if first bit equals == 1
// 		//ROTATE(a)
// 		if (x != 0)
// 			ra(a);
// 		// else roatate
// 		else
// 			pb(a,b);
// 		j++;
// 	}

// 	// 2- after pushing to b
// 	// for each node if there is no element push back to a
// 	while (b)
// 	{
// 		pa(a,b);
// 		b = b-> next;
// 	}
// 	// 3- for each element in a
// 	while (j < size)
// 	{
// 		x = ((head->rank >> 1) & 1)
// 		// IF THE SEOCND BIT IS NOT 0 RA
// 		if (x != 0)
// 			ra(a);
// 			// ELSE IF ITS's == 0
// 			// PUSH IT TO B
// 		else
// 			pb(a,b);
// 		j++;
// 	}
// 	//push to a all element again
// 	push_a()
// 	shifting is based on how many digits in



// 	int i = 1;
// 	int x;
// 	while (i <= 7)
// 	{
// 		x = i;
// 		if (((x >> 1) & 1) == 0)
// 			printf("%d: Will be pushed\n",i);
// 		i++;
// 	}
// 	return (0);
// }




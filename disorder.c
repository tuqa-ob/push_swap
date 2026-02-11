#include "push_swap.h"

double disorder(stack *a)
{
	stack	*i;
	stack	*j;
	long		pairs;
	long		mistakes;

	pairs = 0;
	mistakes = 0;
	i = a;
	while (i)
	{
		j = i -> next;
		while (j)
		{
			pairs++;
			if (i -> value > j -> value)
				mistakes++;
			j = j -> next;
		}
		i = i -> next;
	}
	if (pairs == 0)
		return (0.0);
	return ((double)mistakes / (double)pairs);
}

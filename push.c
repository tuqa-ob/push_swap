#include "push_swap.h"

static int	push_stack(stack **dest, stack **src)
{
	t_stack	*tmp;

	if (!src || !*src)
		return (0);
	tmp = *src;
	*src = (*src)->next;
	tmp -> next = dest;
	*dest = tmp;
	return (1);
}

void	pa(t_stack **a, t_stack **b, t_flag *flag, t_op_info *op)
{
	if (push_stack(a,b))
	{
		print_and_count("pa", flag, op, &op->ops);
		op -> pa++;
	}
}

void	pa(t_stack **a, t_stack **b, t_flag *flag, t_op *op)
{
	if (push_stack(b, a))
	{
		print_and_count("pb", flag, op, &op->ops);
		op->pb++;
	}
}


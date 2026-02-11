#include "push_swap.h"

static int	rotate_stack(t_stack **s)
{
	t_stack	*first;
	t_stack	*last;

	if (!s || !*s || !(*s)->next)
		return (0);
	first = *s;
	*s = first -> next;
	first -> next = NULL;
	last = *s;
	while (last -> next)
		last = last -> next;
	last -> next = first;
	return (1);
}

void	ra(t_stack **a, t_flag *flag, t_op_info *op)
{
	if (rotate_stack(a))
	{
		print_and_count("ra", flag, op, &op->ops);
		op->ra++;
	}
}

void	rb(t_stack **b, t_flag *flag, t_op_info *op)
{
	if (rotate_stack(b))
	{
		print_and_count("rb", flag, op, &op->ops);
		op->rb++;
	}
}

void	rr(t_stack **a, t_stack **b, t_flag *flag, t_op_info *op)
{
	int	did_a;
	int	did_b;

	did_a = rotate_stack(a);
	did_b =	rotate_stack(b);
	if (did_a || did_b)
	{	
		print_and_count("rr", flag, op, &op->ops);
		op->rr++;
	}
}

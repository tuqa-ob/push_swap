#include "push_swap.h"

static int	reverse_rotate_stack(t_stack **s)
{
	t_stack	*prev;
	t_stack	*last;

	if (!s || !*s || !(*s)-> next)
		return (0);
	last = *s;
	while (last -> next)
	{
		prev = last;
		last = last -> next;
	}
	prev -> next = NULL;
	last -> next = *s;
	*s = last;
	return (1);
}

void	rra(t_stack **a, t_flag flag, t_op_info op)
{
	if(reverse_rotate_stack(a))
	{
		print_and_count("rra", flag, op, &op-> ops);
		op -> rra++;
	}
}

void	rrb(t_stack **b, t_flag *flag, t_op_info *op)
{
	if(reverse_rotate_stack(b))
	{
		print_and_count("rrb", flag, op, &op->ops);
		op->rrb++;
	}
}

void rrr(t_stack **a, t_stack **b, t_flag *flag, t_op_info *op)
{
	int	did_a;
	int	did_b;

	did_a = reverse_rotate_stack(a);
	did_b = reverse_rotate_stack(b);
	if (did_a || did_b)
	{
		print_and_count("rrr", flag, op, &op->ops);
		op->rrr++;
	}
}


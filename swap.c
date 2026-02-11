#include "push_swap.h"

static int	swap_stack(t_stack **s)
{
	t_stack	*tmp;
	t_stack	*second;

	if (!s || !*s || !(*s)->next)
		return (0);
	tmp = *s;
	second = tmp->next;
	tmp->next = second->next;
	second->next = tmp;
	*s = second;
	return (1);
}
void	sa(t_stack **a, t_flag *flag, t_op_info *op)
{
	if (swap_stack(a))
	{
		print_and_count("sa", flag, op, &op->ops);
		op->sa++;
	}
}
void	sb(t_stack **b, t_flag *flag, t_op_info *op)
{
	if (swap_stack(b))
	{
		print_and_count("ba", flag, op, &op->ops);
		op->sb++;
	}
}

void ss(t_stack **a, t_stack **b, t_flag *flag, t_op_info *op)
{
	int	did_a;
	int	did_b;
	
	did_a = swap_stack(a);
	did_b = swap_stack(b);
	if (did_a || did_b)
	{
		print_and_count("ss", flag, op, &op->ops);
		op->ss++;
	}
}

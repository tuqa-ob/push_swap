#include "push_swap.h"
void	init_ops(t_op_info *op)
{
    op->ops = 0;
    op->sa = 0;
    op->sb = 0;
    op->ss = 0;
    op->pa = 0;
    op->pb = 0;
    op->ra = 0;
    op->rb = 0;
    op->rr = 0;
    op->rra = 0;
    op->rrb = 0;
    op->rrr = 0;
}

void	print_and_count(const char *op_name, t_flag *flag, t_op_info *op, long *op_counter)
{
	write(1, op_name, ft_strlen(op_name));
	write(1, "\n", 1);
	if (op_counter && flag && flag -> bench)
		*(op_counter)++;
}

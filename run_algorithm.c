#include "push_swap.h"

void	run_algorithm(t_stack **a, t_flag *flag)
{
	t_stack	b;

	b = NULL;
	if (flag -> mode == MODE_SIMPLE)
		simple_sort(a, &b, flag);
	else if (flag -> mode == MODE_MEDIUM)
		medium_sort(a, &b, flag);
	else if (flag -> mode == MODE_COMPLEX)
		complex_sort(a, &b, flag);
	else
		adaptive_sort(a, &b, flag);
}

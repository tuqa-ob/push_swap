#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_stack	*a;
	t_flag	flag;

	if (argc < 2)
		return (0);
	a = NULL;
	init_flag(&flag);
	if (!parse_argv(argc, argv, &a, &flag))
		return (1);
	run_algorithm(&a, &flag);
	return (0);
}

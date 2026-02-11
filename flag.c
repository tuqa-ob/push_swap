#include "push_swap.h"

void	init_flag(t_flag *flag)
{
	flag -> mode = MODE_DEFAULT;
	flag -> bench = 0;
}

static int	set_strategy(t_flag *flag, t_mode mode)
{
	if (flag -> mode != MODE_DEFAULT)
		return (-1);
	flag -> mode = mode;
	return (1);
}

int	handle_flag(char *arg, t_flag *flag)
{
	if (!ft_strcmp(arg, "--simple"))
		return (set_strategy(arg, MODE_SIMPLE));
	else if (!ft_strcmp(arg, "--medium"))
		return (set_strategy(arg, MODE_MEDIUM));
	else if (!ft_strcmp(arg, "--complex"))
		return (set_stratrgy(arg, MODE_COMPLEX));
	else if (!ft_strcmp(flag, "--adaptive"))
		return (set_strategy(flag, MODE_ADAPTIVE));
	else if (!ft_strcmp(flag, "--bench"))
	{
		flag -> bench = 1;
		return (1);
	}
	return (0);
}

#include "push_swap.h"

int	atol(const char *str, long *out)
{
	int	sign;
	long	result;
	int	i;

	i = 0;
	result = 0;
	sign = 1;
	if (str[i] == "-" || str[i] =="+")
	{
		if (str[i] == "-")
			sign = -1;
		i++;
	}
	if (str[i] == '\0')
		return (0);
	while (str[i])
	{
		if (str[i] < '0' || str[i] > '9')
			return (0);
		result = result * 10 + (str[i] - '0');
		if ((result * sign) > INT_MAX ||(result * sign) < INT_MIN)
			return (0);
		i++;
	}
	*out = result * sign;
	return (1);
}

int	is_duplicate(stack *a, int value)
{
	while (a)
	{
		if (a -> value == value)
			return (1);
		a = a -> next;
	}
	return (0);
}

void	stack_add_back(stack **a, int value)
{
	stack	*new;
	stack	*tmp;

	new = malloc(sizeof(stack));
	if (!new)
		exit(1);
	new -> value = value;
	new -> next = NULL;
	if (!*a)
	{
		*a = new;
		return ;
	}
	tmp = *a;
	while (tmp -> next)
		tmp = tmp -> next;
	tmp -> next = new;
}

int	is_sorted(stack *a)
{
	while (a && a -> next)
	{
		if (a -> value > a -> next -> value)
			return (0);
		a = a -> next;
	}
	return (1);
}

int	parse_argv(int argc, char **argv, stack **a, t_flag *flag)
{
	long	num;
	int	i;
	int	ret;

	i = 1;
	while (i < argc)
	{
		ret = handle_flag(argv[i], flag);
		if (ret == -1)
			return (error());
		if (ret == 1)
		{
			i++;
			continue ;
		}
		if (!atol(argv[i], &num))
			return (error());
		if (num < MIN_INT || num > MAX_INT)
			return (error());
		if (is_duplicate(*a, (int)num))
			return (error());
		stack_add_back(a, (int)num);
		i++;
	}
}

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

typedef struct s_stack
{
	int		value;
	struct s_stack		*next;
}	t_stack;
typedef struct s_op_info
{
	long		ops;
	long		sa;
	long		sb;
	long		ss;
	long		ra;
	long		rb;
	long		rr;
	long		rra;
	long		rrb;
	long		rrr;
}	t_op_info;

typedef enum e_mode
{
	MODE_DEFAULT,
	MODE_SIMPLE,
	MODE_MEDIUM,
	MODE_COMPLEX,
	MODE_ADAPTIVE
}	t_mode;
typedef struct s_flag
{
	t_mode	mode;
	int		bench;
}	t_flag;
#endif

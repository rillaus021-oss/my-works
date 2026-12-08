#include "push_swap.h"

// 1. Enter the numbers to sort

/* 2. Verify the validity of arguments
- duplicates
- at least 2 numbers
- not integers
- outrange ints
- INT_MIN + INT_MAX
- at least one argument 
- strategy type: complex, simple, medium, adaptative
- benchmarck */

static int	ft_isdigit(const char *s)
{
	size_t	i;

	i = 0;
	while (s[i])
	{
		if (s[0] == '-')
			i++;
		if (s[i] < '0' || s[i] > '9')
			return (0);
		i++;
	}
	return (1);
}

t_stack	*make_stack(const char **argv)
{
	size_t	i;
	t_stack	*stk;

	i = 0;
	stk = NULL;
	while (argv[i])
	{
		/* verification of entries */
		if (!ft_isdigit(argv[i]))
			return (free(stk), NULL);
		/* cmp with other entries + creation of linked list */
		create_lst(ft_atoi(argv[i]), &stk);
		i++;
	}
	if (i < 2)
		return (ft_lstclear(&stk), NULL);
	return (stk);
}



int	main(int argc, char **argv)
{
	t_stack	*stack_a;
	int		strategy;
	int		bench;

	strategy = 0;
	bench = 0;
	stack_a = NULL;
	if (argc == 1)
	{
		stack_a = make_stack((const char **)&argv);
			if(!stack_a)
				return (ft_lstclear(&stack_a), write(1, "Error\n", 6), 0);
	}
	if (argc > 1)
	{
		size_t	i;

		i = 1;
		/* checking options bench + startegy */
		while (argv[i][0] == '-' && argv[i][1] == '-' && i < 2)
		{
			if (argv[i][2] == 'b')
				bench = strcmp(&argv[i][2], "bench");
			strategy = choose_strat(&argv[i][2]);
			i++;
			if ((!bench && !strategy) || ((!bench || !strategy)
				&& (argv[1][0] == '-' && argv[1][1] == '-')
				&& (argv[2][0] == '-' && argv[2][1] == '-')))
				return (free(stack_a), write(1, "Error\n", 6), 0);
		}
		/* building up stack + checking valid number entries*/
		stack_a = make_stack((const char **)&argv[i]);
	}
	ft_lstclear(&stack_a);
	return (0);
}
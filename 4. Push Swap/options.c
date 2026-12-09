int	choose_strategy(const char *str)
{
	if (!str)
		return (0);
	if (!ft_strcmp("--simple", str))
		return (1);
	if (!ft_strcmp("--medium", str))
		return (2);
	if (!ft_strcmp("--complex", str))
		return (3);
	if (!ft_strcmp("--adaptive", str))
		return (4);
	return (0);
}

int	is_bench(const char *str)
{
	if (!str)
		return (0);
	return (!ft_strcmp("--bench", str));
}

int	main(int argc, char **argv)
{
	int	i;
	int	strategy;
	int	bench;

	i = 1;
	strategy = 0;
	bench = 0;

	while (argc > i && argv[i][0] == '-' && argv[i][1] == '-')
	{
		if (is_bench(argv[i]))
		{
			if (bench == 1)
				{
					write(2, "Error\n", 6);
					return (1);
				}
			bench = 1;
		}
		else if	(choose_strategy(argv[i]))
		{
			if (strategy > 1)
				{
					write(2, "Error\n", 6);
					return (1);
				}
			strategy = choose_strategy(argv[i]);
			}
		else
		{
			write(2, "Error\n", 6);
			return (1);
		}
		i++;
	}
	if (strategy == 0)
		strategy = 4;
	ft_printf("strategy: %d\n", strategy);
	ft_printf("bench: %d\n", bench);
	ft_printf("i: %d\n", i);
	return (0);
}
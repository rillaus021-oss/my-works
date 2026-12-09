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

	while (argv[i])
	{
		if (argv[i][0] != '-' && argv[i][1] != '-')
			i++;
		if (is_bench(argv[i]))
		{
			bench = 1;
			i++;
		}
		if (choose_strategy(argv[i]))
		{
			strategy = choose_strategy(argv[i]);
			i++;
		}
		else
			write(2, "Error\n", 6);
		if (is_valid_number(argv[i]))
			break;
	}

	return (0);
}
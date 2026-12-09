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
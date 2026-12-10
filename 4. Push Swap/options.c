#include "push_swap.h"

int	ft_strcmp(const char *input, const char *option)
{
	size_t	i;

	i = 0;
	while (input[i] && (input[i] == option[i]))
		i++;
	return ((unsigned char)input[i] - (unsigned char)option[i]);
}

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

/* Contrat cible : -1 si erreur, indice du premier nombre sinon.
 * TODO : vérifier le retour de succès, la stratégie par défaut et la fin. */
int	parse_options(int argc, char **argv, int *strategy, int *bench)
{
	int	i;

	i = 1;
	*strategy = 0;
	*bench = 0;
	while (i < argc && argv[i][0] == '-' && argv[i][1] == '-')
	{
		if (!ft_strcmp("--bench", argv[i]) && !*bench)
			*bench = 1;
		else if (choose_strategy(argv[i]) && !*strategy)
			*strategy = choose_strategy(argv[i]);
		else
			return (-1);
		i++;
	}
	return (1);
}

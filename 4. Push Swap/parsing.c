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
	if (s[0] == '-' || s[0] == '+')		//a ne pas mettre dans la boucle car ca devrait se faire uniquement au debut et gestion du +
		i++;
	if (!s[i])							//cas chaine vide
		return (0);
	while (s[i])
	{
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
			return (ft_lstclear(&stk), NULL);	//lstclear pour liberer la chaine ici car sinon ca liberait que le 1er node
		/* cmp with other entries + creation of linked list */
		create_lst(ft_atoi(argv[i]), &stk);		//verifier doublons et echecs alloc et INT MIN, INT MAX, a faire avant la conversion avec atoi
		i++;
	}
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
	if (argc == 1)		//le programme doit simplement s'arreter
	{
		stack_a = make_stack((const char **)&argv);
			if(!stack_a)														//la tabulation du if pourquoi ??
				return (ft_lstclear(&stack_a), write(1, "Error\n", 6), 0);		//utilise le fd 2 au lieu de 1 vu qu'on est dans les erreurs pour stderr
	}
	if (argc > 1)
	{
		size_t	i;

		i = 1;
		/* checking options bench + startegy */
		while (argv[i][0] == '-' && argv[i][1] == '-' && i < 2)			//le i<2 dans le while nous empeche de traiter 2 options donc supprime le, verifier que argv[i] existe avant de dereferencer
		{
			if (argv[i][2] == 'b')
				bench = strcmp(&argv[i][2], "bench");		//fonction standard non autorisee et strcmp return 0 quand chaines identiques
			strategy = choose_strat(&argv[i][2]);			//il faut une recherche ponctuelle de la strat et pas systematique, ne recherche pas de strat qudn --bench
			i++;
			if ((!bench && !strategy) || ((!bench || !strategy)
				&& (argv[1][0] == '-' && argv[1][1] == '-')
				&& (argv[2][0] == '-' && argv[2][1] == '-'))) 		//risque de segfault si argv[2] n'existe pas
				return (free(stack_a), write(1, "Error\n", 6), 0);				//utilise le fd 2 au lieu de 1 vu qu'on est dans les erreurs pour stderr
		}
		/* building up stack + checking valid number entries*/
		stack_a = make_stack((const char **)&argv[i]);		//verifier !make_stack et 
	}
	ft_lstclear(&stack_a);
	return (0);
}
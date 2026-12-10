#include "push_swap.h"

/* TODO : initialiser tous les champs du nœud. */
t_stack	*ft_lstnew(int nb)
{
	t_stack	*node;

	node = malloc(sizeof(t_stack));
	if (!node)
		return (NULL);
	node->value = nb;
	node->next = NULL;
	return (node);
}

void	ft_lstadd_back(t_stack **stk, t_stack *new)
{
	if (!stk || !new)
		return ;
	if (!*stk)
		*stk = new;
	else
		ft_lstlast(*stk)->next = new;
}

/* TODO : propager les erreurs à make_stack, définir qui libère la pile. */
void	create_lst(long nb, t_stack **stk)
{
	t_stack	*node;
	t_stack	*nav;

	nav = *stk;
	if (nb > INT_MAX || nb < INT_MIN)
	{
		ft_lstclear(stk);
		return ;
	}
	while (nav)
	{
		if ((nb - nav->value) == 0)
		{
			ft_lstclear(stk);
			return ;
		}
		nav = nav->next;
	}
	node = ft_lstnew(nb);
	if (!node)
	{
		ft_lstclear(stk);
		return ;
	}
	ft_lstadd_back(stk, node);
}

/* argv pointe sur le premier nombre, pas sur le nom du programme.
 * TODO : interrompre la construction à la première erreur. */
t_stack	*make_stack(char **argv)
{
	size_t	i;
	t_stack	*stk;

	i = 0;
	stk = NULL;
	while (argv[i])
	{
		if (!is_valid_number(argv[i]))
			return (ft_lstclear(&stk), NULL);
		create_lst(ft_atol(argv[i]), &stk);
		i++;
	}
	return (stk);
}

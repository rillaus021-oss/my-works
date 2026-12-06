void	index_stack(t_stack *a)
{
    int         rank;
    t_stack     *i;
    t_stack     *j;

    i = a;
    while (i)
    {
        rank = 0;
        j = a;
        while (j)
        {
            if (j->value < i->value)
                rank++;
            j = j->next;
        }
        i->index = rank;
        i = i->next;
    }
}
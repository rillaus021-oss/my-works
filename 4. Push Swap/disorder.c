double	compute_disorder(t_stack *a)
{
    long         mistakes;
    long         total_pairs;
    t_stack     *i;
    t_stack     *j;
     
    mistakes = 0;
    total_pairs = 0;
    i = a;

    while (i)
    {
        j = i->next;
        while (j)
        {
            total_pairs++;
            if (i->value > j->value)
                mistakes++;
            j = j->next;
        }
        i = i->next;
    }
    if (total_pairs == 0)
        return (0);
    return ((double)mistakes / total_pairs);
}
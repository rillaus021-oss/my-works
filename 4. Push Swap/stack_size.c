int	stack_size(t_stack *a)
{
    int size;

    size = 0;
    while (a)
    {
        size++;
        a = a->next;
    }
    return (size);
}
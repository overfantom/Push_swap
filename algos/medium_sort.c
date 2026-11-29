void medium_sort(t_node **a, t_node **b)
{
    int size;
    int chunk_size;
    int i;
    int start;
    int end;
   
    size = stack_size(*a);
    chunk_size = get_chunk_size(size);
    start =0;
    end = chunk_size -1;
    i =0;
    while(*a)
    {
        i =0;
        size = stack_size(*a);
        while( *a && i < size)
        {
            if((*a)->index >= start && (*a)->index <= end)
                pb(a, b);
            else
                ra(a);
            i++;
        }
        start = end + 1;
        end = end + chunk_size;
    }
}
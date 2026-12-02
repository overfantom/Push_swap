void bring_max_to_top(t_node **b)
{
    int rot;
    int max_index_pos;
    int size_b;

    size_b = stack_size(*b);
    max_index_pos = find_max_pos(*b);
    if(max_index_pos ==0)
        return;
    if(max_index_pos <= size_b - max_index_pos)
    {
        rot = max_index_pos;
        while(rot-- > 0)
            rb(b);
    }
    else
    {  
        rot = size_b - max_index_pos; 
         while(rot-- > 0)
             rrb(b);
     }
}
void    push_back_to_a(t_node **a, t_node **b)
{
    while (*b)
    {
        bring_max_to_top(b);
        pa(a, b);
    }
}
void medium_sort(t_node **a, t_node **b)
{
    int size;
    int chunk_size;
    int i;
    int start;
    int end;
   
    size = stack_size(*a);
    chunk_size = get_chunk_size(size);
    start = 0;
    end = chunk_size -1;
    while(*a)
    {
        i = 0;
        size = stack_size(*a);
        while( *a && i++ < size)
        {
            if((*a)->index >= start && (*a)->index <= end)
                pb(a, b);
            else
                ra(a);
        }
        start = end + 1;
        end = end + chunk_size;
    }
    push_back_to_a(a, b);
}

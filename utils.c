int find_min_position(t_node *stack)
{
    int min;
    int pos;
    
    if(!stack)
       return (-1);
    pos = 0;
    min = find_min(stack);
    while(stack)
    {
        if(stack -> value == min)
            return pos;
        stack = stack -> next;
        pos++;
    }
    return (-1);
}
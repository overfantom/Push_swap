int stack_size(t_node *stack)
{
    int count;
    count = 0;

    while(stack)
    {
        stack = stack-> next;
        count ++;
    }
    return (count);
}
int find_min(t_node *stack)
{
    int min;
    if(!stack)
        return (0);
    min = stack -> value;
    while(stack)
    {
        if(min > stack-> value)
            min =  stack -> value;
        stack = stack ->next;
    }
    return (min);
}
int find_max(t_node *stack)
{
    int max;
    if(!stack)
        return (0);
    max = stack -> value;
    while(stack)
    {
        if(max < stack-> value)
            max =  stack -> value;
        stack = stack -> next;
    }
    return (max);
}

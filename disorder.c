double compute_disorder(t_node *stack)
{
    double mistakes = 0;
    double total_pairs = 0;
    t_node *next;

    while(stack)
    {
        next = stack-> next;
        while(next)
        {
            total_pairs +=1;
            if(stack->index > next->index)
                mistakes +=1;
            next = next-> next;
        } 
        stack = stack -> next;
    }
    if(total_pairs == 0)
        return (0);
    return mistakes / total_pairs;
}

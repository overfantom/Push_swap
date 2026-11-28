static void rev_rot(t_node **stack)
{
    t_node *prev;
    t_node *last;
    if(!stack || !*stack || !*stack -> next)
        return;
  
    prev = NULL;
    last = *stack;
    while(last -> next)
    {
        prev = last;
        last = last -> next;
    }
    prev -> next= NULL;
    last -> next = *stack;
    *stack = last;
}
void rra(t_node **a)
{
    if (!a || !*a || !*a -> next)
        return;
    rev_rot(a);
    ft_printf("rra\n");
}
void rrb(t_node **b)
{
    if (!b || !*b || !*b-> next)
        return;
    rev_rot(b);
    ft_printf("rrb\n");
}
void rrr(t_node **a, t_node **b)
{
  
   int performed = 0;

    if (a && *a && (*a)->next)
    {
       rev_rot(a);
        performed = 1;
    }
    if (b && *b && (*b)->next)
    {
        rev_rot(b);
        performed = 1;
    }
    if (performed)
        ft_printf("rrr\n");
}

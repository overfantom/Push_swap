static void rotate(t_node **stack)
{
    t_node *first;
    t_node *last;

    if(!stack || !*stack || !*stack -> next)
        return;
    first = *stack;
    *stack = first-> next;
    last = *stack;
    first -> next = NULL;
    while(last-> next)
        last = last -> next;
    last -> next = first;
}
void ra(t_node **a)
{
    if (!a || !*a || !*a -> next)
        return;
    rotate(a);
    ft_printf("ra\n");
}
void rb(t_node **b)
{
    if (!b || !*b || !*b-> next)
        return;
    rotate(b);
    ft_printf("rb\n");
}
void rr(t_node **a, t_node **b)
{
  
   int performed = 0;

    if (a && *a && (*a)->next)
    {
        rotate(a);
        performed = 1;
    }
    if (b && *b && (*b)->next)
    {
        rotate(b);
        performed = 1;
    }
    if (performed)
        ft_printf("rr\n");
}
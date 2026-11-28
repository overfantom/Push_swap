static void swap(t_node **stack)
{
    t_node *first;
    t_node *second;

    if(!stack || !*stack || !(*stack) -> next)
        return;
    first = *stack;
    second = first -> next;
    first -> next = second -> next;
    second -> next = first;
    *stack = second;
}
void sa(t_node **a)
{
    if (!a || !*a || !(*a)->next)
        return;
    swap(a);
    ft_printf("sa\n");
}

void sb(t_node **b)
{
    if (!b || !*b || !(*b)->next)
        return;
    swap(b);
    ft_printf("sb\n");
}
void ss(t_node **a, t_node **b)
{
  
   int performed = 0;

    if (a && *a && (*a)->next)
    {
        swap(a);
        performed = 1;
    }
    if (b && *b && (*b)->next)
    {
        swap(b);
        performed = 1;
    }
    if (performed)
        ft_printf("ss\n");
}
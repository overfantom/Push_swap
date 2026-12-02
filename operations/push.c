
static void push(t_node **src, t_node**dest)
{
    t_node *a;

      if(!src || !*src || !dest )
        return;
    a = *src;
    *src = (*src)->next;
    a -> next = *dest;
    *dest = a;
}

void pa(t_node **a, t_node **b)
{
    if (!b || !*b || !a)
        return;
    push(b, a);
    ft_printf("pa\n");
}

void pb(t_node **a, t_node **b)
{
    if (!a || !*a || !b)
        return;
    push(a, b);
    ft_printf("pb\n");
}
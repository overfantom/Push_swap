#include "../libft.h"
#include "../ft_printf/ft_printf.h"
static void push(t_list **src, t_list **dest)
{
    t_list *a;

      if(!src || !*src || !dest )
        return;
    a = *src;
    *src = (*src)->next;
    a -> next = *dest;
    *dest = a;
}

void pa(t_list **a, t_list **b)
{
    if (!b || !*b || !a)
        return;
    push(b, a);
    ft_printf("pa\n");
}

void pb(t_list **a, t_list **b)
{
    if (!a || !*a || !b)
        return;
    push(a, b);
    ft_printf("pb\n");
}
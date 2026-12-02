#include "../libft.h"
#include "../ft_printf/ft_printf.h"
static void swap(t_list **stack)
{
    t_list *first;
    t_list *second;

    if(!stack || !*stack || !(*stack) -> next)
        return;
    first = *stack;
    second = first -> next;
    first -> next = second -> next;
    second -> next = first;
    *stack = second;
}
void sa(t_list **a)
{
    if (!a || !*a || !(*a)->next)
        return;
    swap(a);
    ft_printf("sa\n");
}

void sb(t_list **b)
{
    if (!b || !*b || !(*b)->next)
        return;
    swap(b);
    ft_printf("sb\n");
}
void ss(t_list **a, t_list **b)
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
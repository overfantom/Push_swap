#include "../libft.h"
#include "../ft_printf/ft_printf.h"
static void rotate(t_list **stack)
{
    t_list *first;
    t_list *last;

    if(!stack || !*stack || !(*stack) -> next)
        return;
    first = *stack;
    *stack = first-> next;
    last = *stack;
    first -> next = NULL;
    while(last-> next)
        last = last -> next;
    last -> next = first;
}
void ra(t_list **a)
{
    if (!a || !*a || !(*a) -> next)
        return;
    rotate(a);
    ft_printf("ra\n");
}
void rb(t_list **b)
{
    if (!b || !*b || !(*b)-> next)
        return;
    rotate(b);
    ft_printf("rb\n");
}
void rr(t_list **a, t_list **b)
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
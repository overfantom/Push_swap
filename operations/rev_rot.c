#include "../libft.h"
#include "../ft_printf/ft_printf.h"
static void rev_rot(t_list **stack)
{
    t_list *prev;
    t_list *last;
    if(!stack || !*stack || !(*stack) -> next)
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
void rra(t_list **a)
{
    if (!a || !*a || !(*a) -> next)
        return;
    rev_rot(a);
    ft_printf("rra\n");
}
void rrb(t_list **b)
{
    if (!b || !*b || !(*b) -> next)
        return;
    rev_rot(b);
    ft_printf("rrb\n");
}
void rrr(t_list **a, t_list **b)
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

#include "../libft.h"
void swap(t_list **stack)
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
void push(t_list **src, t_list **dest)
{
    t_list *a;

      if(!src || !*src || !dest )
        return;
    a = *src;
    *src = (*src)->next;
    a -> next = *dest;
    *dest = a;
}
void rotate(t_list **stack)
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
void rev_rot(t_list **stack)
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

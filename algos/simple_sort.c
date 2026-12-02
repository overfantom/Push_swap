#include "../libft.h"
#include "../ft_printf/ft_printf.h"
#include "../operations/operations.h"
#include "../utils/utils.h"
void simple_sort(t_list **a, t_list **b)
{
    int size;
    int min_pos;
    int rot;
   
    while(*a)
    {
         min_pos = find_min_position(*a);
         size = ft_lstsize(*a);
        if(min_pos <= size/2)
        {
            while(min_pos > 0)
            {
                rotate(a);
                ft_printf("ra\n");
                min_pos--;
            }
        }
        else
        {
            rot = size - min_pos;
            while(rot > 0)
            {
                rev_rot(a);
                ft_printf("rrb\n");
                rot--;
            }
        }
        push(a,b);
        ft_printf("pb\n");    
    }
    while(*b)
    {
        push(b,a);
        ft_printf("pa\n");
    }
}

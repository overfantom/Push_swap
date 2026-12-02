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
                ra(a);
                min_pos--;
            }
        }
        else
        {
            rot = size - min_pos;
            while(rot > 0)
            {
                rra(a);
                rot--;
            }
        }
        pb(a,b);    
    }
    while(*b)
    {
        ft_printf("r");
        pa(b,a);
    }
}

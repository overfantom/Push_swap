#include "../libft.h"
#include "../ft_printf/ft_printf.h"
#include "../operations/operations.h"
#include "../utils/utils.h"
#include "../main_utils.h"
#include "stdio.h"
void simple_sort(t_list **a, t_list **b,int bench)
{
    int size;
    int min_pos;
    int rot;
    t_bench benchmark;

    ft_memset(&benchmark,0,sizeof(t_bench));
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
		benchmark.ra += 1;
                min_pos--;
            }
        }
        else
        {
            rot = size - min_pos;
            while(rot > 0)
            {
                rev_rot(a);
                ft_printf("rra\n");
		benchmark.rrb += 1;
                rot--;
            }
        }
        push(a,b);
        ft_printf("pb\n");
	benchmark.pb += 1;	
    }
    while(*b)
    {
        push(b,a);
        ft_printf("pa\n");
	benchmark.pa += 1;
    }
    if(bench)
    	printf("ra: %d rra: %d pb: %d pa: %d\n",benchmark.ra,benchmark.rra,benchmark.pb,benchmark.pa);
}

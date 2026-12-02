#include "../ft_printf/ft_printf.h"
#include "../libft.h"
#include "../operations/operations.h"
#include "../utils/utils.h"
void bring_max_to_top(t_list **b)
{
    int rot;
    int max_index_pos;
    int size_b;

    size_b = ft_lstsize(*b);
    max_index_pos = find_max_pos(*b);
    if(max_index_pos ==0)
        return;
    if(max_index_pos <= size_b - max_index_pos)
    {
        rot = max_index_pos;
        while(rot-- > 0)
        {
            rotate(b);
            ft_printf("rb\n");
        }
    }
    else
    {  
        rot = size_b - max_index_pos; 
         while(rot-- > 0)
         {
            rev_rot(b);
            ft_printf("rrb\n");
         }

     }
}
void    push_back_to_a(t_list **a, t_list **b)
{
    while (*b)
    {
        bring_max_to_top(b);
        push(b, a);
        ft_printf("pa\n");
    }
}
void medium_sort(t_list **a, t_list **b)
{
    int size;
    int chunk_size;
    int i;
    int start;
    int end;
   
    size = ft_lstsize(*a);
    chunk_size = get_chunk_size(size);
    start = 0;
    end = chunk_size -1;
    t_list *copy = ft_lstmap(*a,empty,&del);
	t_list *tmp = copy;
	buble_sort(&copy);
	ranking(&copy);
	set_rank(a, &copy);
    while(*a)
    {
        i = 0;
        size = ft_lstsize(*a);
        while( *a && i++ < size)
        {
            if((*a)->index >= start && (*a)->index <= end)
            {
                push(a, b);
                ft_printf("pa\n");
                //ft_printf("%d",(*a)->index);
            }
            else
            {
                rotate(a);
                ft_printf("ra\n");
            }
        }
        start = end + 1;
        end = end + chunk_size;
    }
    push_back_to_a(a, b);
}


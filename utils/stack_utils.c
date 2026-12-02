#include "../libft.h"
int stack_size(t_list *stack)
{
    int count;
    count = 0;

    while(stack)
    {
        stack = stack-> next;
        count ++;
    }
    return (count);
}
int find_min(t_list *stack)
{
    int min;
    if(!stack)
        return (0);
    min = *(int *)stack -> content;
    while(stack)
    {
        if(min > *(int *)stack-> content)
            min =  *(int *)stack -> content;
        stack = stack ->next;
    }
    return (min);
}
int find_min_position(t_list *stack)
{
    int min;
    int pos;
    
    if(!stack)
       return (-1);
    pos = 0;
    min = find_min(stack);
    while(stack)
    {
        if(*(int*)stack -> content == min)
            return pos;
        stack = stack -> next;
        pos++;
    }
    return (-1);
}
int find_max_index(t_list *stack)
{
    int max;
    if(!stack)
        return (0);
    max = stack -> index;
    while(stack)
    {
        if(max < stack-> index)
            max =  stack -> index;
        stack = stack -> next;
    }
    return (max);
}
int get_chunk_size(int size)
{
    int chunk;

    chunk =1;
    while(chunk*chunk < size)
        chunk++;
    return (chunk);
}
int find_max_pos(t_list *stack)
{
    int max;
    int pos;
    
    pos = 0;
    max = find_max_index(stack);
    
    while(stack)
    {
        if(max == stack-> index)
            return pos;
        stack = stack-> next;
        pos++;
    }
    return pos;
}
#include "../libft.h"
#include "../operations/operations.h"
void del(void *node)
{
	free(node);
}
void *empty(void *node)
{
	int *copy = malloc(sizeof(int));
	if (!copy)
		return NULL;
	*copy = *(int *)node;
	return copy;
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
void	buble_sort(t_list **list)
{
   int     swapped;
    t_list  *current;
    t_list  *prev;

    swapped = 1;
    while (swapped)
    {
        swapped = 0;
        current = *list;
        prev = NULL;
        while (current && current->next)
        {
            if (*(int *)current->content > *(int *)current->next->content)
            {
                swap(&current);
                if (prev == NULL)
                    *list = current;
                else
                    prev->next = current;
                swapped = 1;
            }
            prev = current;
            current = current->next;
        }
    }
}
void	ranking(t_list **copy)
{
	int i;
	t_list *current;

	i = 0;
	current = *copy;

	while(current)
	{
		current->index = i;
		i++;
		current = current->next;
	}
}
void	set_rank(t_list **list,t_list **copy)
{
	t_list *current_list;
	t_list *current_copy;

	current_list = *list;
	while(current_list!=NULL)
	{
		current_copy = *copy;
		while(current_copy!=NULL)
		{
			if(*(int *)current_copy->content==*(int *)current_list->content)
			{
				current_list->index=current_copy->index;
			}
			current_copy=current_copy->next;
		}
		current_list=current_list->next;
	}
}


#include "../libft.h"
#include "../stack.h"
#include <stdio.h>
#include "../ft_printf/ft_printf.h"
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
void print_list(t_list *list)
{
    while (list)
    {
        printf("%d ranking(%d)\n", *(int *)list->content,list->index);
        list = list->next;
    }
    printf("\n");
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
void	class(t_list **stack_A, t_list **stack_B)
{
	int size = ft_lstsize(*stack_A);
	int i = 0;
	int n = 0;
	while(n<4)
	{
		i = 0;
		while(i<size)
		{
			if(((*stack_A)->index >> n) & 1)
			{
        			rotate(stack_A);
				printf("ra\n");
			}
			else 
			{
					
        			push(stack_A, stack_B);
				printf("pb\n");
			}
			i++;
		}
		while(*stack_B!=NULL)
		{
			push(stack_B, stack_A);
			printf("pa\n");
		}
		n++;
	}
}
void	simple_sort(t_list **stack_A, t_list **stack_B)
{
	t_list *copy = ft_lstmap(*stack_A,empty,&del);
	t_list *tmp = copy;
	buble_sort(&copy);
	ranking(&copy);
	//print_list(copy);
	set_rank(stack_A, &copy);
	class(stack_A, stack_B);
	print_list(*stack_A);
}
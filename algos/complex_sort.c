#include "../libft.h"
#include "../stack.h"
#include <stdio.h>
#include "../ft_printf/ft_printf.h"
#include "../utils/utils.h"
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
void print_list(t_list *list)
{
    while (list)
    {
        printf("%d ranking(%d)\n", *(int *)list->content,list->index);
        list = list->next;
    }
    printf("\n");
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
void	complex_sort(t_list **stack_A, t_list **stack_B)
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

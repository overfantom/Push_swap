#include "libft.h"
#include "stack.h"
#include <stdio.h>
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
        printf("%d ", *(int *)list->content);
        list = list->next;
    }
    printf("\n");
}
void	radix(t_list **stack_A)
{
	t_list *copy = ft_lstmap(*stack_A,empty,&del);
	t_list *tmp = copy;
	buble_sort(&copy);
	print_list(copy);
}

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
	int i;

	i = 1;
	t_list *store = *list;
	while(i!=0)
	{
		i = 0;
		while(*list != NULL && (*list)->next != NULL)
		{
			if((*list)->next != NULL && *(int *)(*list)->content > *(int *)(*list)->next->content)
			{
				if(i == 0)
					store = (*list)->next;
				swap(list);
				i++;
			}
			printf("%d",*(int *)(*list)->content);
		*list=(*list)->next;
		}
		*list = store;
		printf("\n");
	}
}
void	radix(t_list **stack_A)
{
	t_list *copy = ft_lstmap(*stack_A,empty,&del);
	t_list *tmp = copy;
}

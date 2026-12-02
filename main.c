#include <unistd.h>
#include "libft.h"
#include <stdio.h>

void	radix(t_list **stack_A, t_list **stack_B);
//it counts the words
static int	words_counter(int ac, char **av)
{
    int     i;
    int     n;
    int     count;
    char    **buffer;

    i = 1;
    count = 0;
    while (i < ac)
    {
        buffer = ft_split(av[i], ' ');
        if (!buffer)
            return (-1);
        n = 0;
        while (buffer[n])
        {
            count++;
            n++;
        }
        n = 0;
        while (buffer[n])
        {
            free(buffer[n]);
            n++;
        }
        free(buffer);
        i++;
    }
    return (count);
}
//it copies the words
static int	words_copy(int ac, char **av,char **tokens)
{
    int     i;
    int     n;
    int     index;
    char    **buffer;

    i = 1;
    index = 0;
    while (i < ac)
    {
        buffer = ft_split(av[i], ' ');
        if (!buffer)
            return (0);
        n = 0;
        while (buffer[n])
        {
            tokens[index] = buffer[n];
            index++;
            n++;
        }
        free(buffer);
        i++;
    }
    tokens[index] = NULL;
    return (1);
}
//it check if all is digit
static int fine_input(char *tokens)
{
	int n;
	n = 0;
	while(tokens[n])
	{
		if(!ft_isdigit(tokens[n]))
			return 0;
		n++;
	}
	return 1;
}
static int repetition_check(t_list *head,int tmp)
{
  	while(head != NULL)
	{
		if(*(int*)(head->content) == tmp)
    		{
      			return (1);
   		}
	head = head->next;
  	}
  	return(0);
}
void	create_stack(char **tokens,t_list **head)
{
	int	index;
	int	*tmp;
	t_list	*new_node;
	index = 0;
	if(!fine_input(tokens[index]))
    		return ;
	tmp = malloc(sizeof(int));
	if(!tmp)
		return ;
	*tmp = ft_atoi(tokens[index]);
	*head = ft_lstnew(tmp);
	if(!*head)
	{
		free(tmp);
		return ;
	}
	index++;
	while(tokens[index]!=NULL)
	{
    		if(!fine_input(tokens[index]))
		{
			ft_lstclear(head,free);
      			return ;
		}
		tmp = malloc(sizeof(int));
		if(!tmp)
		{
			ft_lstclear(head, free);
			return ;
		}
		*tmp = ft_atoi(tokens[index]);
    		if(repetition_check(*head,*tmp))
		{
			free(tmp);
			ft_lstclear(head, free);
      			return ;
		}
		new_node = ft_lstnew(tmp);
		if(!new_node)
		{
			free(tmp);
			ft_lstclear(head,free);
			return ;
		}
		ft_lstadd_back(head,new_node);
		index++;

	}
	return;
}
static void print_list(t_list *list)
{
    while (list)
    {
        printf("%d ", *(int *)list->content);
        list = list->next;
    }
    printf("\n");
}
int	main(int ac, char **av)
{
	int word_count;
	word_count = words_counter(ac,av);
	char **tokens = malloc(sizeof(char *) * (word_count+1));
	t_list	*stack_A;
	t_list	*stack_B; 

	stack_A = NULL;
	stack_B = NULL;
	if(!words_copy(ac,av,tokens))
		return(1);
	create_stack(tokens,&stack_A);
	if(!stack_A)
	{
		printf("error\n");
		return(1);
	}
	printf("correct\n");
	//print_list(head);
	//radix(&stack_A,&stack_B);
	simple_sort(&stack_A, &stack_B);
}

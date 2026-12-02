#include <unistd.h>
#include "libft.h"
#include <stdio.h>
#include "algos/algos.h"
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
int	is_flag(char *tokens)
{
	if(!ft_strncmp((const char *)tokens,"--simple",ft_strlen("--simple")))
		return 2;
	else if(!ft_strncmp((const char *)tokens,"--medium",ft_strlen("--medium")))
		return 3;
	else if(!ft_strncmp((const char *)tokens,"--complex",ft_strlen("--complex")))
		return 4;
	return 0;
}

static int fine_input(char *tokens)
{
	int n;
	int flag = 0;
	n = 0;
	//if(tokens[n]=='-' || tokens[n]=='+')
	//	n++;
	while(tokens[n])
	{
		if(flag = is_flag(&tokens[n]))
		{
			return flag;
		}
		else if(!ft_isdigit(tokens[n]))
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
int	create_stack(char **tokens,t_list **head)
{
	int	index;
	int	*tmp;
	t_list	*new_node;
	int	algo = 0;
	int	exist = 1;
	index = 0;
	algo = fine_input(tokens[index]);
	if(algo == 0)
	{
    		return 0;
	}
	else if((exist == 1) && (algo == 2 ||algo == 3 || algo == 4))
	{
		exist = algo;
	}
	else if(algo = 1)
	{
	tmp = malloc(sizeof(int));
	if(!tmp)
		return 0;
	*tmp = ft_atoi(tokens[index]);
	*head = ft_lstnew(tmp);
	if(!*head)
	{
		free(tmp);
		return 0;
	}
}
	index++;
	while(tokens[index]!=NULL)
	{
		algo = fine_input(tokens[index]);
    		if(algo == 0||(algo == 2 || algo == 3 ||algo == 4) && (exist == 2 ||exist == 3 || exist == 4))
		{
			ft_lstclear(head,free);
      			return 0;
		}
		else if((exist == 1) && (algo == 2 ||algo == 3 || algo == 4))
        	{
			exist = algo;
		}
		else if(algo == 1)
		{
			tmp = malloc(sizeof(int));
			if(!tmp)
			{
				ft_lstclear(head, free);
				return 0;
			}
			*tmp = ft_atoi(tokens[index]);
				if(repetition_check(*head,*tmp))
			{
				free(tmp);
				ft_lstclear(head, free);
					return 0;
			}
			new_node = ft_lstnew(tmp);
			if(!new_node)
			{
				free(tmp);
				ft_lstclear(head,free);
				return 0;
			}
			ft_lstadd_back(head,new_node);
		}
		index++;

	}
	return exist;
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
	int algo;

	stack_A = NULL;
	stack_B = NULL;
	if(!words_copy(ac,av,tokens))
		return(1);
	algo = create_stack(tokens,&stack_A);
	//printf("%d",algo);
	if(!stack_A)
	{
		printf("error\n");
		return(1);
	}
	//printf("correct\n");
	if(algo == 2)
	{
		simple_sort(&stack_A, &stack_B);
	}
	else if(algo == 3)
	{
		medium_sort(&stack_A, &stack_B);
	}
	else if(algo == 4)
	{
		complex_sort(&stack_A, &stack_B);
	}
	print_list(stack_A);
}

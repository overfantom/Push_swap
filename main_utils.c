#include <unistd.h>
#include "libft.h"
#include <stdio.h>
#include "algos/algos.h"
int      words_counter(int ac, char **av)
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
int      words_copy(int ac, char **av,char **tokens)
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
int     is_flag(char *tokens)
{
        if(!ft_strncmp((const char *)tokens,"--simple",ft_strlen("--simple")))
                return 2;
        else if(!ft_strncmp((const char *)tokens,"--medium",ft_strlen("--medium")))
                return 3;
        else if(!ft_strncmp((const char *)tokens,"--complex",ft_strlen("--complex")))
                return 4;
	else if(!ft_strncmp((const char *)tokens,"--adaptive",ft_strlen("--adaptive")))
		return 5;
        return 0;
}
int	is_bench(char *tokens)
{
	if(!ft_strncmp((const char *)tokens,"--bench",ft_strlen("--bench")))
		return	1;
	return 0;
}
int fine_input(char *tokens)
{
        int n;
        int flag = 0;
        n = 0;
        if(flag = is_flag(&tokens[n]))
                return flag;
        if(tokens[n]=='-' || tokens[n]=='+')
                n++;
        while(tokens[n])
        {
                if(!ft_isdigit(tokens[n]))
                        return 0;
                n++;
        }
        return 1;
}
int repetition_check(t_list *head,int tmp)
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
int flag_repititions(int algo, int exist)
{
	if((algo == 2 || algo == 3 || algo == 4 || algo == 5) && (exist == 2 ||exist == 3 || exist == 4|| exist == 5))
		return 1;
	return 0;
}
int     create_stack(char **tokens,t_list **head,int *bench)
{
        int     index;
        int     *tmp;
        t_list  *new_node;
        int     algo = 0;
        int     exist = 1;
        index = 0;
        algo = fine_input(tokens[index]);
	if(is_bench(tokens[index]))
	{
		*bench +=is_bench(tokens[index]);
		algo = 1;
	}
	else if(algo == 0)
        {
                return 0;
        }
        else if((exist == 1) && (algo == 2 ||algo == 3 || algo == 4 || algo == 5))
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
        {	if(is_bench(tokens[index]))
		{
			*bench += is_bench(tokens[index]);
			algo = 1;
		}
		else
		{
                	algo = fine_input(tokens[index]);
		}
                if(algo == 0 || flag_repititions(algo,exist) || *bench > 1)
                {
                        ft_lstclear(head,free);
                        return 0;
                }
		else if(is_bench(tokens[index]))
		{
			*bench += is_bench(tokens[index]);
		}
                else if((exist == 1) && (algo == 2 ||algo == 3 || algo == 4 || algo ==5))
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
	//if(exist == 1)
	//	ft_lstclear(head,free);
        return exist;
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

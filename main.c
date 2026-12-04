#include <unistd.h>
#include "libft.h"
#include <stdio.h>
#include "algos/algos.h"
#include "main_utils.h"
int	main(int ac, char **av)
{
	int word_count;
	word_count = words_counter(ac,av);
	char **tokens = malloc(sizeof(char *) * (word_count+1));
	t_list	*stack_A;
	t_list	*stack_B; 
	int algo;
	int bench= 0;

	stack_A = NULL;
	stack_B = NULL;
	if(!words_copy(ac,av,tokens))
		return(1);
	algo = create_stack(tokens,&stack_A,&bench);
	//printf("%d",algo);
	if(!stack_A)
	{
		printf("error\n");
		return(1);
	}
	//printf("correct\n");
	if(bench==1)
	{
		printf("bench");
	}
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

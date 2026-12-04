#include <unistd.h>
#include "libft.h"
#include <stdio.h>
#include "algos/algos.h"
#include "main_utils.h"

double	compute_disorder(t_list *stack);
int	main(int ac, char **av)
{
	int word_count;
	word_count = words_counter(ac,av);
	char **tokens = malloc(sizeof(char *) * (word_count+1));
	t_list	*stack_A;
	t_list	*stack_B; 
	int algo;
<<<<<<< HEAD
	int bench= 0;
=======
	t_bench bench;
>>>>>>> 4d0c5c9 (message)

	stack_A = NULL;
	stack_B = NULL;
	if(!words_copy(ac,av,tokens))
		return(1);
	algo = create_stack(tokens,&stack_A,&bench);
	if(!stack_A)
	{
		printf("error\n");
		return(1);
	}
	if(bench==1)
	{
		printf("bench");
	}
	if(compute_disorder(stack_A)==0)
	{
		return 0;
	}

	if(algo == 2)
	{
<<<<<<< HEAD
		simple_sort(&stack_A, &stack_B,bench);
	}
	else if(algo == 3)
	{
		medium_sort(&stack_A, &stack_B,bench);
	}
	else if(algo == 4)
	{
		complex_sort(&stack_A, &stack_B,bench);
=======
		simple_sort(&stack_A, &stack_B,&bench);
	}
	else if(algo == 3)
	{
		medium_sort(&stack_A, &stack_B,&bench);
	}
	else if(algo == 4)
	{
		complex_sort(&stack_A, &stack_B,&bench);
>>>>>>> 4d0c5c9 (message)
	}
	else if(algo = 5)
	{
		if(compute_disorder(stack_A)<0.2)
			simple_sort(&stack_A, &stack_B,bench);
		else if(compute_disorder(stack_A)>0.2 && compute_disorder(stack_A)<0.5)
			medium_sort(&stack_A, &stack_B,bench);
		else
			complex_sort(&stack_A, &stack_B,bench);
	}
	//print_list(stack_A);
}

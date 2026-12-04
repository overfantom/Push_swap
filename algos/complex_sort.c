#include "../libft.h"
#include <stdio.h>
#include "../ft_printf/ft_printf.h"
#include "../utils/utils.h"
#include "../operations/operations.h"
#include "../main_utils.h"
void	benchmark_printer(t_bench bench);
void	class(t_list **stack_A, t_list **stack_B,t_bench *benchmark)
{
	int size = ft_lstsize(*stack_A);
	int i = 0;
	int n = 0;
	int bits = 0;
	if(size>127)
		bits= 7;
	else if(size>63)
		bits = 6;
	else if(size>31)
		bits = 5;
	else if(size>15)
		bits = 4;
	else if(size>7)
		bits = 3;
	else if(size>3)
		bits = 2;
	else if(size>1)
		bits = 1;

	while(n<bits)
	{
		i = 0;
		while(i<size)
		{
			if(((*stack_A)->index >> n) & 1)
			{
        			rotate(stack_A);
				printf("ra\n");
				benchmark->ra += 1;
			}
			else 
			{
					
        			push(stack_A, stack_B);
				printf("pb\n");
				benchmark->pb += 1;
			}
			i++;
		}
		while(*stack_B!=NULL)
		{
			push(stack_B, stack_A);
			printf("pa\n");
			benchmark->pa += 1;
		}
		n++;
	}
}
void	complex_sort(t_list **stack_A, t_list **stack_B,int bench)
{
	t_list *copy = ft_lstmap(*stack_A,empty,&del);
	t_list *tmp = copy;
	t_bench benchmark;
	ft_memset(&benchmark,0,sizeof(t_bench));

	buble_sort(&copy);
	ranking(&copy);
	//print_list(copy);
	set_rank(stack_A, &copy);
	class(stack_A, stack_B,&benchmark);
	if(bench)
	{
		benchmark_printer(benchmark);
	}
}

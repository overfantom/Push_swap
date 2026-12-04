#include "libft.h"
double	compute_disorder(t_list *stack)
{
	double	mistakes;
	double	total_pairs;
	t_list	*next;

	mistakes = 0;
	total_pairs = 0;
	while (stack)
	{
		next = stack->next;
		while (next)
		{
			total_pairs += 1;
			if (*(int *)stack->content > *(int *)next->content)
				mistakes += 1;
			next = next->next;
		}
		stack = stack->next;
	}
	if (total_pairs == 0)
		return (0);
	return (mistakes / total_pairs);
}

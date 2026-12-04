#ifndef MAIN_UTILS_H
#define MAIN_UTILS_H
#include "libft.h"
int      words_counter(int ac, char **av);
int      words_copy(int ac, char **av,char **tokens);
int     is_flag(char *tokens);
int 	fine_input(char *tokens);
int 	repetition_check(t_list *head,int tmp);
int     create_stack(char **tokens,t_list **head,int *bench);
void	print_list(t_list *list);
typedef	struct s_bench{
	int sa;
	int sb;
	int ss;
	int pa;
	int pb;
	int ra;
	int rb;
	int rr;
	int rra;
	int rrb;
	int rrr;
	int disorder;
	int strategy;
	int total_ops;
}t_bench;
#endif

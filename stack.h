#ifndef STACK_H
#define STACK_H
void swap(t_list **stack);
void push(t_list **src, t_list **dest);
void rotate(t_list **stack);
void rev_rot(t_list **stack);
typedef struct s_bench
{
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

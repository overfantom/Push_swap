#ifndef  UTILS_H
#define	 UTILS_H
int stack_size(t_list *stack);
int find_min(t_list *stack);
int find_min_position(t_list *stack);
int find_max_index(t_list *stack);
int get_chunk_size(int size);
int find_max_pos(t_list *stack);
void	buble_sort(t_list **list);
void	ranking(t_list **copy);
void	set_rank(t_list **list,t_list **copy);
void del(void *node);
void *empty(void *node);
#endif

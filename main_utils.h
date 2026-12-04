#ifndef MAIN_UTILS_H
#define MAIN_UTILS_H
int      words_counter(int ac, char **av);
int      words_copy(int ac, char **av,char **tokens);
int     is_flag(char *tokens);
int 	fine_input(char *tokens);
int 	repetition_check(t_list *head,int tmp);
int     create_stack(char **tokens,t_list **head,int *bench);
void	print_list(t_list *list);
#endif

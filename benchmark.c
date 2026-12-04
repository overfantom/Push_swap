char *strategy(int algo)
{
	if(algo == 2)
		return "Simple";
	if(algo == 3)
		return "Medium";
	if(algo == 4)
		return "Complex";
	if(algo == 5)
		return "Adaptive"
}
void	benchmark(t_bench bench)
{
	ft_printf("[bench] disorder:	%d%\n",bench->disorder);
	ft_printf("[bench] strategy:	%s\n",strategy(bench->strategy));
	ft_printf("[bench] total_ops:	%d\n",bench->strategy);
	ft_printf("[bench] sa:	%d sb:	%d ss:	%d pa:	%d pb:	%d\n");
	ft_printf("[bench] ra:	%d rb:	%d rr:	%d rra:	%d rrb:	%d rrr:	%d\n");
}

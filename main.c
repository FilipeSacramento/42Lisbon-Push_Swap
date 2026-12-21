/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmadeira <dmadeira@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 18:36:35 by filigome          #+#    #+#             */
/*   Updated: 2026/12/21 17:18:10 by dmadeira         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pushswap.h"

static void	init_structs(t_stack *a, t_stack *b, t_bench *bench)
{
	a->root = NULL;
	b->root = NULL;
	a->size = 0;
	b->size = 0;
	bench->flag = 0;
	bench->bench_mode = 0;
	bench->total_ops = 0;
	bench->sa = 0;
	bench->sb = 0;
	bench->ss = 0;
	bench->pa = 0;
	bench->pb = 0;
	bench->ra = 0;
	bench->rb = 0;
	bench->rr = 0;
	bench->rra = 0;
	bench->rrb = 0;
	bench->rrr = 0;
	bench->disorder = 0.0;
}

int	main(int argc, char **argv)
{
	t_stack	a;
	t_stack	b;
	t_bench	bench;

	if (argc < 2)
		return (1);
	init_structs(&a, &b, &bench);
	if (!parse(argc, argv, &a, &bench))
	{
		freestack(&a);
		write(2, "Error\n", 6);
		return (1);
	}
	sort_stack(&a, &b, &bench);
	if (bench.bench_mode == 1)
		bench_print(bench);
	return (0);
}

//TESTER NUMBER PRINT
	//t_node	*stack_a;

	//stack_a = a.root;
	//while (stack_a)
	//{
	//	ft_printf("[%i] ", stack_a->number);
	//	stack_a = stack_a->next;
	//}
	////TESTER NUMBER PRINT END

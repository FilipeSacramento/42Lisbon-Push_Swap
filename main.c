/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: filigome <filigome@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 18:36:35 by filigome          #+#    #+#             */
/*   Updated: 2026/12/14 20:26:37 by filigome         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pushswap.h"

static void	init_structs(t_stack *a, t_stack *b, t_bench *bench)
{
	a->root = NULL;
	b->root = NULL;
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

#include <stdio.h>

int main(int argc, char **argv)
{
    t_stack a;
    t_stack b;
    t_bench bench;

    if (argc < 2)
        return (0);
    init_structs(&a, &b, &bench);
	if (!parse(argc, argv, &a, &bench))
    {
    	freestack(&a);
		write(2, "Error\n", 6);
		return (1);
    }

	// Tester
	t_node *teststruct;

	printf("\n-----------------------------------\n");
	printf("\nBench Mode: <%i>\n", bench.bench_mode);
	printf("\nAlgorithm used: <%i>\n", bench.flag);
	teststruct = a.root;
	while (teststruct)
	{
		printf("[%i] ", teststruct->number);
		teststruct = teststruct->next;
	}
	printf("\nTotal Disorder: (%f%%)\n", disorder_calc(&a));
	printf("\n-----------------------------------\n");
	// Tester End

    return (0);
}

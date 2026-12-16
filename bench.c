/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: filigome <filigome@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 18:07:19 by filigome          #+#    #+#             */
/*   Updated: 2026/12/16 00:03:04 by filigome         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pushswap.h"

void add_op_bench(int op, t_bench *bench)
{
	if (op == SA)
		bench->sa++;
	if (op == SB)
		bench->sb++;
	if (op == SS)
		bench->ss++;
	if (op == PA)
		bench->pa++;
	if (op == PB)
		bench->pb++;
	if (op == RA)
		bench->ra++;
	if (op == RB)
		bench->rb++;
	if (op == RR)
		bench->rr++;
	if (op == RRA)
		bench->rra++;
	if (op == RRB)
		bench->rrb++;
	if (op == RRR)
		bench->rrr++;
	bench->total_ops++;
}

void	bench_print(t_bench bench)
{
	ft_printf("\n[bench] disorder:\t%i.", (int)(bench.disorder * 100) % 100);
	ft_printf("%i%%", (int)(bench.disorder * 10000) % 100);
	if (bench.flag == 4)
		ft_printf("\n[bench] strategy:\tComplex / O(n log n)");
	else if (bench.flag == 3)
		ft_printf("\n[bench] strategy:\tMedium / O(n√n)");
	else if (bench.flag == 2)
		ft_printf("\n[bench] strategy:\tSimple / O(n2)");
	else
	{
		if (disorder_strat(bench) == 1)
			ft_printf("\n[bench] strategy:\tAdaptive / O(n2)");
		if (disorder_strat(bench) == 2)
			ft_printf("\n[bench] strategy:\tAdaptive / O(n√n)");
		if (disorder_strat(bench) == 3)
			ft_printf("\n[bench] strategy:\tAdaptive / O(n log n)");
	}
	ft_printf("\n[bench] total_ops:\t%i", bench.total_ops);
	ft_printf("\n[bench] sa:\t%i\tsb:\t%i", bench.sa, bench.sb);
	ft_printf("\tss:\t%i\tpa:\t%i", bench.ss, bench.pa);
	ft_printf("\tpb:\t%i", bench.pb);
	ft_printf("\n[bench] ra:\t%i\trb:\t%i", bench.ra, bench.rb);
	ft_printf("\trr:\t%i\trra:\t%i", bench.rr, bench.rra);
	ft_printf("\trrb:\t%i\trrr:\t%i", bench.rrb, bench.rrr);
	ft_printf("\n");
}

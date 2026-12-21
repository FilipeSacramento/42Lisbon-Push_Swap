/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmadeira <dmadeira@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 21:08:30 by filigome          #+#    #+#             */
/*   Updated: 2026/12/21 17:05:32 by dmadeira         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pushswap.h"

void	printop(int op)
{
	if (op == SA)
		write(1, "sa\n", 3);
	if (op == SB)
		write(1, "sb\n", 3);
	if (op == SS)
		write(1, "ss\n", 3);
	if (op == PA)
		write(1, "pa\n", 3);
	if (op == PB)
		write(1, "pb\n", 3);
	if (op == RA)
		write(1, "ra\n", 3);
	if (op == RB)
		write(1, "rb\n", 3);
	if (op == RR)
		write(1, "rr\n", 3);
	if (op == RRA)
		write(1, "rra\n", 4);
	if (op == RRB)
		write(1, "rrb\n", 4);
	if (op == RRR)
		write(1, "rrr\n", 4);
}

void	op_stack(int op, t_stack *a, t_stack *b, t_bench *bench)
{
	if (op == SA || op == SB || op == SS)
		swap(op, a, b);
	else if (op == PA || op == PB)
		push(op, a, b);
	else if (op == RA || op == RB || op == RR)
		rotate(op, a, b);
	else if (op == RRA || op == RRB || op == RRR)
		r_rotate(op, a, b);
	(void)bench;
	add_op_bench(op, bench);
	printop(op);
}

int	op_n_stack(int op, int n, t_info *info)
{
	int	nbr;

	if (n < 0)
		n = -n;
	nbr = n;
	while (n--)
		op_stack(op, info->a, info->b, info->bench);
	return (nbr);
}

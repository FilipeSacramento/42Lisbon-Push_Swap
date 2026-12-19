/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: filigome <filigome@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 21:08:30 by filigome          #+#    #+#             */
/*   Updated: 2026/12/19 21:17:49 by filigome         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pushswap.h"

void	swap(int op, t_stack *a, t_stack *b)
{
	t_stack	*stack;
	t_node	*temp;

	if (op == SS)
	{
		swap(SA, a, b);
		swap(SB, a, b);
		return ;
	}
	stack = a;
	if (op == SB)
		stack = b;
	if (stack->root && stack->root->next)
	{
		temp = stack->root;
		stack->root = temp->next;
		temp->next = stack->root->next;
		stack->root->next = temp;
	}
}

void	push(int op, t_stack *a, t_stack *b)
{
	t_stack	*src;
	t_stack	*dest;
	t_node	*temp;

	src = b;
	dest = a;
	if (op == PB)
	{
		src = a;
		dest = b;
	}
	if (src->root)
	{
		temp = src->root;
		src->root = temp->next;
		temp->next = dest->root;
		dest->root = temp;
		src->size--;
		dest->size++;
	}
}

void	rotate(int op, t_stack *a, t_stack *b)
{
	t_stack	*stack;
	t_node	*bottom;
	t_node	*temp;

	if (op == RR)
	{
		rotate(RA, a, b);
		rotate(RB, a, b);
		return ;
	}
	stack = a;
	if (op == RB)
		stack = b;
	if (!stack->root || !stack->root->next)
		return ;
	bottom = stack->root;
	while (bottom->next)
		bottom = bottom->next;
	temp = stack->root;
	stack->root = temp->next;
	temp->next = NULL;
	bottom->next = temp;
}

void	r_rotate(int op, t_stack *a, t_stack *b)
{
	t_stack	*stack;
	t_node	*bottom;
	t_node	*new_bottom;

	if (op == RRR)
	{
		r_rotate(RRA, a, b);
		r_rotate(RRB, a, b);
		return ;
	}
	stack = a;
	if (op == RRB)
		stack = b;
	if (!stack->root || !stack->root->next)
		return ;
	new_bottom = stack->root;
	while (new_bottom->next->next)
		new_bottom = new_bottom->next;
	bottom = new_bottom->next;
	new_bottom->next = NULL;
	bottom->next = stack->root;
	stack->root = bottom;
}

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

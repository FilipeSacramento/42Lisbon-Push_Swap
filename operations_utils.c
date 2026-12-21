/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   opertions_utils.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmadeira <dmadeira@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 17:05:36 by dmadeira          #+#    #+#             */
/*   Updated: 2026/12/21 17:05:52 by dmadeira         ###   ########.fr       */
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

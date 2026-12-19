/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: filigome <filigome@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 21:09:48 by filigome          #+#    #+#             */
/*   Updated: 2026/12/19 21:18:46 by filigome         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pushswap.h"

int	find_max_pos(t_stack *b)
{
	int		pos;
	int		max_pos;
	int		max;
	t_node	*current;

	pos = 0;
	max_pos = 0;
	max = b->root->index;
	current = b->root;
	while (current)
	{
		if (current->index > max)
		{
			max = current->index;
			max_pos = pos;
		}
		pos++;
		current = current->next;
	}
	return (max_pos);
}

int	find_insert_pos(t_stack *b, int index)
{
	t_node	*current;
	t_node	*next;
	int		pos;

	if (b->size == 0 || b->size == 1)
		return (0);
	current = b->root;
	pos = 0;
	while (current)
	{
		next = current->next;
		if (!next)
			next = b->root;
		if (current->index >= index
			&& index >= next->index)
			return ((pos + 1) % b->size);
		pos++;
		current = current->next;
	}
	return (find_max_pos(b));
}

void	rotate_b_to_pos(t_stack *a, t_stack *b, t_bench *bench, int pos)
{
	if (pos <= b->size / 2)
	{
		while (pos-- > 0)
			op_stack(RB, a, b, bench);
	}
	else
	{
		pos = b->size - pos;
		while (pos-- > 0)
			op_stack(RRB, a, b, bench);
	}
}

void	rotate_b_to_max(t_stack *a, t_stack *b,
	t_bench *bench)
{
	int	pos;

	pos = find_max_pos(b);
	rotate_b_to_pos(a, b, bench, pos);
}

void	insertion_sort(t_stack *a, t_stack *b, t_bench *bench)
{
	int	pos;

	if (a->size <= 1)
		return ;
	op_stack(PB, a, b, bench);
	while (a->root)
	{
		pos = find_insert_pos(b, a->root->index);
		rotate_b_to_pos(a, b, bench, pos);
		op_stack(PB, a, b, bench);
	}
	rotate_b_to_max(a, b, bench);
	while (b->root)
		op_stack(PA, a, b, bench);
}

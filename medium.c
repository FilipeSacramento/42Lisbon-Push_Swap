/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: filigome <filigome@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 21:07:52 by filigome          #+#    #+#             */
/*   Updated: 2026/12/19 21:08:17 by filigome         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pushswap.h"

static int	min(int a, int b)
{
	if (a < b)
		return (a);
	return (b);
}

static int	max(int a, int b)
{
	if (a > b)
		return (a);
	return (b);
}

int	get_rotation(int pos, int size)
{
	if (pos <= size / 2)
		return (pos);
	return (pos - size);
}

static void	rotate_to_pos(int pa, int pb, t_info *info)
{
	int	ra;
	int	rb;
	int	ops;

	ra = get_rotation(pa, info->a->size);
	rb = get_rotation(pb, info->b->size);
	ops = 0;
	if (ra > 0 && rb > 0)
		ops = op_n_stack(RR, min(ra, rb), info);
	if (ra - ops > 0)
		op_n_stack(RA, ra - ops, info);
	if (rb - ops > 0)
		op_n_stack(RB, rb - ops, info);
	ops = 0;
	if (ra < 0 && rb < 0)
		ops = op_n_stack(RRR, ops = max(ra, rb), info);
	if (ra + ops < 0)
		op_n_stack(RRA, ra + ops, info);
	if (rb + ops < 0)
		op_n_stack(RRB, rb + ops, info);
}

static int	find_chunk_pos(t_stack *a, int chunk, int size)
{
	t_node	*curr;
	int		pos;

	curr = a->root;
	pos = 0;
	while (curr)
	{
		if (curr->index >= chunk * size
			&& curr->index < (chunk + 1) * size)
			return (pos);
		curr = curr->next;
		pos++;
	}
	return (-1);
}

static int	get_index_at_pos(t_stack *a, int pos)
{
	t_node	*curr;

	curr = a->root;
	while (pos-- > 0 && curr)
		curr = curr->next;
	if (!curr)
		return (-1);
	return (curr->index);
}

static void	process_chunk(int chunk, int size, t_info *info)
{
	int	pos_a;
	int	pos_b;
	int	index;

	pos_a = find_chunk_pos(info->a, chunk, size);
	while (pos_a != -1)
	{
		index = get_index_at_pos(info->a, pos_a);
		pos_b = find_insert_pos(info->b, index);
		rotate_to_pos(pos_a, pos_b, info);
		op_stack(PB, info->a, info->b, info->bench);
		pos_a = find_chunk_pos(info->a, chunk, size);
	}
}

t_info	init_info(t_stack *a, t_stack *b, t_bench *bench, t_info *info)
{
	info->a = a;
	info->b = b;
	info->bench = bench;
	return (*info);
}

void	chunk_sort(t_stack *a, t_stack *b, t_bench *bench)
{
	int		chunks;
	int		size;
	int		chunk;
	t_info	info;

	if (a->size < 2)
		return ;
	chunks = 1;
	while (chunks * chunks <= a->size)
		chunks++;
	size = (a->size + chunks - 1) / chunks;
	info = init_info(a, b, bench, &info);
	chunk = 0;
	while (chunk < chunks)
	{
		process_chunk(chunk, size, &info);
		chunk++;
	}
	rotate_b_to_max(a, b, bench);
	while (b->root)
		op_stack(PA, a, b, bench);
}

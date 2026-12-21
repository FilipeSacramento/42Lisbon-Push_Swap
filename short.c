/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   short.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmadeira <dmadeira@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 21:09:44 by filigome          #+#    #+#             */
/*   Updated: 2026/12/21 17:39:22 by dmadeira         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pushswap.h"

static void	sort_two(t_stack *a, t_stack *b, t_bench *bench)
{
	op_stack(SA, a, b, bench);
}

static void	sort_three(t_stack *a, t_stack *b, t_bench *bench)
{
	int	first;
	int	second;
	int	third;

	first = a->root->number;
	second = a->root->next->number;
	third = a->root->next->next->number;
	if (first > second && first > third)
		op_stack(RA, a, b, bench);
	if (second > first && second > third)
		op_stack(RRA, a, b, bench);
	if (a->root->number > a->root->next->number)
		op_stack(SA, a, b, bench);
}

static int	get_min_pos(t_stack *a)
{
	t_node	*curr;
	int		min;
	int		pos;
	int		i;

	curr = a->root;
	min = curr->number;
	pos = 0;
	i = 0;
	while (curr)
	{
		if (curr->number < min)
		{
			min = curr->number;
			pos = i;
		}
		curr = curr->next;
		i++;
	}
	return (pos);
}

static void	push_min(t_stack *a, t_stack *b, t_bench *bench)
{
	int	pos;
	int	rotation;

	pos = get_min_pos(a);
	rotation = get_rotation(pos, a->size);
	if (rotation > 0)
		while (rotation-- > 0)
			op_stack(RA, a, b, bench);
	else
		while (rotation++ < 0)
			op_stack(RRA, a, b, bench);
	op_stack(PB, a, b, bench);
}

void	short_sort(t_stack *a, t_stack *b, t_bench *bench)
{
	if (a->size == 2)
		sort_two(a, b, bench);
	else if (a->size == 3)
		sort_three(a, b, bench);
	else
	{
		while (a->size > 3)
			push_min(a, b, bench);
		sort_three(a, b, bench);
		while (b->size > 0)
			op_stack(PA, a, b, bench);
	}
}

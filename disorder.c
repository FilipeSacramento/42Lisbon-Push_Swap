/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: filigome <filigome@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 18:37:40 by filigome          #+#    #+#             */
/*   Updated: 2026/12/19 21:05:47 by filigome         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pushswap.h"

double	disorder_calc(t_stack *a)
{
	t_disorder	dis;
	t_node		*curr;
	t_node		*check;

	dis.total = 0;
	dis.errors = 0;
	if (!a || a->size < 2)
		return (0.0);
	curr = a->root;
	while (curr)
	{
		check = curr->next;
		while (check)
		{
			dis.total++;
			if (curr->number > check->number)
				dis.errors++;
			check = check->next;
		}
		curr = curr->next;
	}
	if (dis.total == 0)
		return (0.0);
	return ((double)dis.errors / (double)dis.total);
}

int	disorder_strat(t_bench bench)
{
	if (bench.disorder < 0.2)
		return (1);
	else if (bench.disorder < 0.5)
		return (2);
	else
		return (3);
}

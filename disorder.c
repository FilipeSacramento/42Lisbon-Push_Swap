/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: filigome <filigome@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 18:37:40 by filigome          #+#    #+#             */
/*   Updated: 2026/12/14 18:37:42 by filigome         ###   ########.fr       */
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
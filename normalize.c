/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   normalize.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: filigome <filigome@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 21:08:26 by filigome          #+#    #+#             */
/*   Updated: 2026/12/19 21:16:01 by filigome         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pushswap.h"

void	normalize_node(t_stack *a, t_node *curr)
{
	t_node	*temp;
	int		index;

	temp = a->root;
	index = 1;
	while (temp)
	{
		if (temp->number < curr->number)
			index++;
		temp = temp->next;
	}
	curr->index = index;
}

void	normalize_stack(t_stack *a)
{
	t_node	*temp;

	temp = a->root;
	while (temp)
	{
		normalize_node(a, temp);
		temp = temp->next;
	}
}

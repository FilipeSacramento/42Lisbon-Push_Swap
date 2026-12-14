/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   isduplicate.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: filigome <filigome@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 18:37:32 by filigome          #+#    #+#             */
/*   Updated: 2026/12/14 18:37:36 by filigome         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pushswap.h"

bool	isduplicate(t_node *root)
{
	t_node	*curr;
	t_node	*check;

	curr = root;
	while (curr)
	{
		check = curr->next;
		while (check)
		{
			if (curr->number == check->number)
				return (true);
			check = check->next;
		}
		curr = curr->next;
	}
	return (false);
}

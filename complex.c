/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: filigome <filigome@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 21:03:47 by filigome          #+#    #+#             */
/*   Updated: 2026/12/19 21:05:16 by filigome         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pushswap.h"

int	binary_len(int n)
{
	int	len;

	len = 0;
	while (n)
	{
		len++;
		n = n / 2;
	}
	return (len);
}

void	radix_step(t_stack *a, t_stack *b, t_bench *bench, int step)
{
	int	size;

	size = a->size;
	while (size)
	{
		if ((a->root->index >> step) & 1)
			op_stack(RA, a, b, bench);
		else
			op_stack(PB, a, b, bench);
		size--;
	}
	size = b->size;
	while (size)
	{
		op_stack(PA, a, b, bench);
		size--;
	}
}

void	radix_sort(t_stack *a, t_stack *b, t_bench *bench)
{
	int	nbr_step;
	int	curr_step;

	nbr_step = binary_len(a->size);
	curr_step = nbr_step;
	while (curr_step)
	{
		radix_step(a, b, bench, nbr_step - curr_step);
		curr_step--;
	}
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sortstack.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: filigome <filigome@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 23:57:28 by filigome          #+#    #+#             */
/*   Updated: 2026/12/16 00:08:48 by filigome         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pushswap.h"

void	sort_stack(t_stack *a, t_stack *b, t_bench *bench)
{
	t_node *stack_a;
	int strategy;

	strategy = disorder_strat(*bench);
	(void)b; // <----- REMOVE ISTO QD ADICIONARES O ALGORITMO
	if (strategy == 1)
	{
		// ALGORITMO SIMPLES
	}
	else if (strategy == 2)
	{
		// ALGORITMO MEDIO
	}
	else if (strategy == 3)
	{
		// ALGORITMO COMPLEX
	}
	stack_a = a->root;
	while (stack_a)
	{
		ft_printf("[%i] ", stack_a->number);
		stack_a = stack_a->next;
	}
}

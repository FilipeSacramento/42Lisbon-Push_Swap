/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sortstack.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmadeira <dmadeira@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 23:57:28 by filigome          #+#    #+#             */
/*   Updated: 2026/12/21 17:44:32 by dmadeira         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pushswap.h"

void	sort_stack(t_stack *a, t_stack *b, t_bench *bench)
{
	int		autostrat;
	int		strat;

	normalize_stack(a);
	strat = bench->flag;
	autostrat = disorder_strat(*bench);
	if (bench->disorder == 0)
		return ;
	if (a->size <= 5)
		short_sort(a, b, bench);
	else if (strat == 2
		|| ((strat == 0 || strat == 1) && autostrat == 1))
		insertion_sort(a, b, bench);
	else if (strat == 3
		|| ((strat == 0 || strat == 1) && autostrat == 2))
		chunk_sort(a, b, bench);
	else if (strat == 4
		|| ((strat == 0 || strat == 1) && autostrat == 3))
		radix_sort(a, b, bench);
}

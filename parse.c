/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: filigome <filigome@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 18:36:21 by filigome          #+#    #+#             */
/*   Updated: 2026/12/15 23:41:45 by filigome         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pushswap.h"

bool parse(int argc, char **argv, t_stack *a, t_bench *bench)
{
	int i;

	i = isflag(argv, bench);
	if (i < 0 || argc < 1 + i || !isnum(argc, argv, i))
		return (false);
	while (i < argc)
	{
		if (!atoi_list(argv[i], a))
			return (false);
		i++;
	}
	if (isduplicate(a->root))
		return (false);
	bench->disorder = disorder_calc(a);
	return (true);
}

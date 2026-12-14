/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   isalgor.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: filigome <filigome@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 18:37:28 by filigome          #+#    #+#             */
/*   Updated: 2026/12/14 20:27:31 by filigome         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pushswap.h"

static int  ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
    if (!s1 || !s2)
        return (1);
	while (s1[i] != '\0' && s1[i] == s2[i])
		++i;
	return (s1[i] - s2[i]);
}

static int  isbench(char *arg)
{
    if (ft_strcmp(arg, "--bench") == 0)
        return (1);
    return (0);
}

static int  isalgor(char *arg)
{
    if (ft_strcmp(arg, "--complex") == 0)
        return (4);
    if (ft_strcmp(arg, "--medium") == 0)
        return (3);
    if (ft_strcmp(arg, "--simple") == 0)
        return (2);
    if (ft_strcmp(arg, "--adaptive") == 0)
        return (1);
    return (0);
}

int isflag(char **argv, t_bench *bench)
{
    int i;

    i = 1;
	bench->flag = isalgor(argv[1]);
	bench->bench_mode = isbench(argv[1]);
	if (bench->flag > 0 || bench->bench_mode > 0)
		{
			i++;
			if (isalgor(argv[2]) > 0 || isbench(argv[2]) > 0)
			{
				if (isalgor(argv[2]) > 0 && bench->bench_mode > 0)
					bench->flag = isalgor(argv[2]);
				else if (isbench(argv[2]) > 0 && bench->flag > 0)
					bench->bench_mode = isbench(argv[2]);
				else
					return (-1);
				i++;
			}
		}
    return (i);
}

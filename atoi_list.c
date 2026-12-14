/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   atoi_list.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: filigome <filigome@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 18:37:50 by filigome          #+#    #+#             */
/*   Updated: 2026/12/14 18:37:57 by filigome         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pushswap.h"

static int ft_isdigit(char c)
{
    return (c >= '0' && c <= '9');
}

static bool ft_atoi(const char *nptr, int *out)
{
	int     i;
	long	nbr;
	int     neg;

	i = 0;
	nbr = 0;
	neg = 1;
	if (nptr[i] == '-' || nptr[i] == '+')
	{
		if (nptr[i] == '-')
			neg = -1;
		i++;
	}
	while (ft_isdigit(nptr[i]))
	{
		nbr = nbr * 10 + (nptr[i] - '0');
		if ((neg == 1 && nbr > INT_MAX) || (neg == -1 && (-nbr) < INT_MIN))
			return (false);
		i++;
	}
	*out = (int)(nbr * neg);
	return (true);
}

bool	atoi_list(char *str, t_stack *a)
{
	int i;
	int num;

	i = 0;
	while(str[i])
	{
		if ((ft_isdigit(str[i]) || str[i] == '-' || str[i] == '+')
			&& (i == 0 || str[i - 1] == ' '))
		{
			if (!ft_atoi(str + i, &num))
				return (false);
			if (!stackadd(a, num))
				return (false);
		}
		i++;
	}
	return (true);
}


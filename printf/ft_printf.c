/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: filigome <filigome@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 19:32:00 by filigome          #+#    #+#             */
/*   Updated: 2026/11/15 19:05:38 by filigome         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

#include <stdio.h>

static int	ft_formating(va_list args, char type)
{
	int	i;

	i = 0;
	if (type == 'c')
		i += ft_putcharcount(va_arg(args, int));
	else if (type == 's')
		i += ft_putstrcount(va_arg(args, char *));
	else if (type == 'p')
		i += ft_putptrcount(va_arg(args, unsigned long));
	else if (type == 'd' || type == 'i')
		i += ft_putnbrcount(va_arg(args, int));
	else if (type == 'u')
		i += ft_putunsignedcount(va_arg(args, unsigned int));
	else if (type == 'x' || type == 'X')
		i += ft_puthexcount(va_arg(args, unsigned int), type);
	else if (type == '%')
		i += ft_putcharcount('%');
	return (i);
}

int	ft_printf(const char *str, ...)
{
	int		i;
	int		length;
	va_list	args;

	if (!str)
		return (-1);
	va_start(args, str);
	i = 0;
	length = 0;
	while (str[i])
	{
		if (str[i] == '%')
		{
			if (str[i + 1] == 0)
				return (-1);
			length += ft_formating(args, str[i + 1]);
			i++;
		}
		else
			length += ft_putcharcount(str[i]);
		i++;
	}
	va_end(args);
	return (length);
}

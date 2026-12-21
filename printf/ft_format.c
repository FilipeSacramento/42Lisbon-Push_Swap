/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_format.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmadeira <dmadeira@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 19:32:02 by filigome          #+#    #+#             */
/*   Updated: 2026/12/21 17:36:13 by dmadeira         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putcharcount(char c)
{
	return (write(2, &c, 1));
}

int	ft_putstrcount(char *c)
{
	int	i;

	if (!c)
		return (write(2, "(null)", 6));
	i = 0;
	while (c[i])
	{
		write (2, &c[i], 1);
		i++;
	}
	return (i);
}

int	ft_putnbrcount(int n)
{
	int	i;

	i = 0;
	if (n == -2147483648)
		return (write(2, "-2147483648", 11));
	if (n < 0)
	{
		i += ft_putcharcount('-');
		n = -n;
	}
	if (n >= 10)
	{
		i += ft_putnbrcount(n / 10);
		i += ft_putnbrcount(n % 10);
	}
	else
		i += ft_putcharcount(n + '0');
	return (i);
}

int	ft_putunsignedcount(unsigned int n)
{
	int	i;

	i = 0;
	if (n >= 10)
	{
		i += ft_putunsignedcount(n / 10);
		i += ft_putunsignedcount(n % 10);
	}
	else
		i += ft_putcharcount(n + '0');
	return (i);
}

// #include <stdio.h>

// int main(void)
// {
// 	char c = 'a';
// 	char *str = "Hello 42";
// 	int n = 42;

// 	printf("\n%i\n%p\n", ft_putptrcount(str), str);
// }

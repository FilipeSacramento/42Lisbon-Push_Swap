/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_formathex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmadeira <dmadeira@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 21:50:39 by filigome          #+#    #+#             */
/*   Updated: 2026/12/21 17:36:07 by dmadeira         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_puthexcount(unsigned int n, char format)
{
	char	*base;
	int		i;

	if (format == 'x')
		base = "0123456789abcdef";
	else
		base = "0123456789ABCDEF";
	i = 0;
	if (n >= 16)
	{
		i += ft_puthexcount(n / 16, format);
		i += ft_puthexcount(n % 16, format);
	}
	else
		i += ft_putcharcount(base[n]);
	return (i);
}

int	ft_puthexptrcount(unsigned long n)
{
	char	*base;
	int		i;

	base = "0123456789abcdef";
	i = 0;
	if (n >= 16)
	{
		i += ft_puthexptrcount(n / 16);
		i += ft_puthexptrcount(n % 16);
	}
	else
		i += ft_putcharcount(base[n]);
	return (i);
}

int	ft_putptrcount(unsigned long ptr)
{
	int		i;

	i = 0;
	if (!ptr)
		return (write(2, "(nil)", 5));
	i = write(2, "0x", 2);
	i += ft_puthexptrcount(ptr);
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

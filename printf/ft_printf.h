/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: filigome <filigome@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 19:32:04 by filigome          #+#    #+#             */
/*   Updated: 2026/11/14 23:13:29 by filigome         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>
# include <stdarg.h>

int	ft_printf(const char *str, ...);
int	ft_putcharcount(char c);
int	ft_putstrcount(char *c);
int	ft_putnbrcount(int n);
int	ft_putunsignedcount(unsigned int n);
int	ft_puthexcount(unsigned int n, char format);
int	ft_puthexptrcount(unsigned long n);
int	ft_putptrcount(unsigned long ptr);

#endif
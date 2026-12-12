/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   helper_functions.c                                :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: mkhader <mkhader@student.42amman.com>     #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/12 11:26:35 by mkhader          #+#    #+#              */
/*   Updated: 2026/12/12 11:26:35 by mkhader         ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	hexa(unsigned long x, char *hexa_format, int *count)
{
	unsigned int	n;

	if (x >= 16)
		hexa(x / 16, hexa_format, count);
	n = x % 16;
	*count += write(1, &hexa_format[n], 1);
}

static void	ft_putunbr_fd(unsigned int n, int fd)
{
	if (n >= 10)
		ft_putunbr_fd(n / 10, fd);
	ft_putchar_fd(n % 10 + '0', fd);
}

static int	count_digits(long n)
{
	int	c;

	c = 1;
	if (n < 0)
	{
		n = -n;
		c++;
	}
	while (n >= 10)
	{
		n /= 10;
		c++;
	}
	return (c);
}

void	digits_handle(va_list ap, const char *format, int *count)
{
	int				value;
	unsigned int	unsigned_value;

	if (*format == 'd' || *format == 'i')
	{
		value = va_arg(ap, int);
		ft_putnbr_fd(value, 1);
		*count += count_digits(value);
	}
	else if (*format == 'u')
	{
		unsigned_value = va_arg(ap, unsigned int);
		ft_putunbr_fd(unsigned_value, 1);
		*count += count_digits(unsigned_value);
	}
	else if (*format == 'x')
		hexa(va_arg(ap, unsigned int), "0123456789abcdef", count);
	else if (*format == 'X')
		hexa(va_arg(ap, unsigned int), "0123456789ABCDEF", count);
}

void	ptr_handle(void *ptr, int *count)
{
	if (ptr == NULL)
		*count += write(1, "(nil)", 5);
	else
	{
		*count += write(1, "0x", 2);
		hexa((unsigned long) ptr, "0123456789abcdef", count);
	}
}

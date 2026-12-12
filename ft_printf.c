/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_printf.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: mkhader <mkhader@student.42amman.com>     #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/12 11:28:42 by mkhader          #+#    #+#              */
/*   Updated: 2026/12/12 11:32:18 by mkhader         ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static void	handle(va_list ap, const char *format, int *count)
{
	char	*str;
	char	c;

	if (*format == 's')
	{
		str = va_arg(ap, char *);
		if (str == NULL)
			*count += write(1, "(null)", 6);
		else
			*count += write(1, str, ft_strlen(str));
	}
	else if (*format == 'c')
	{
		c = va_arg(ap, int);
		*count += write(1, &c, 1);
	}
	else if (*format == '%')
		*count += write(1, "%", 1);
	else if (*format == 'p')
		ptr_handle(va_arg(ap, void *), count);
	else
		digits_handle(ap, format, count);
}

int	ft_printf(const char *format, ...)
{
	va_list	ap;
	int		count;

	count = 0;
	va_start(ap, format);
	while (*format)
	{
		if (*format == '%')
		{
			format++;
			handle(ap, format, &count);
		}
		else
			count += write(1, format, 1);
		format++;
	}
	va_end(ap);
	return (count);
}

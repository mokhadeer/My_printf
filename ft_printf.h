/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_printf.h                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: mkhader <mkhader@student.42amman.com>     #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/12 11:25:47 by mkhader          #+#    #+#              */
/*   Updated: 2026/12/12 11:25:47 by mkhader         ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>
# include <stdarg.h>
# include "libft/libft.h"

int		ft_printf(const char *format, ...);
void	hexa(unsigned long x, char *hexa_format, int *count);
void	digits_handle(va_list ap, const char *format, int *count);
void	ptr_handle(void *ptr, int *count);

#endif

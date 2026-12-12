/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkhader <mkhader@student.42amman.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 18:54:29 by mkhader           #+#    #+#             */
/*   Updated: 2026/10/25 18:12:55 by mkhader          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	size_t	size;

	size = ft_strlen(s);
	if ((char) c == '\0')
	{
		return ((char *) & s[size]);
	}
	while (size > 0)
	{
		size--;
		if (s[size] == (char) c)
		{
			return ((char *) & s[size]);
		}
	}
	return (NULL);
}

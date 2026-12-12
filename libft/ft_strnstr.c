/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkhader <mkhader@student.42amman.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 18:54:24 by mkhader           #+#    #+#             */
/*   Updated: 2026/10/25 18:11:54 by mkhader          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *s1, const char *s2, size_t n)
{
	size_t	i;
	size_t	j;
	size_t	p;

	i = 0;
	if (*s2 == '\0')
		return ((char *) s1);
	while (s1[i] != '\0' && i < n)
	{
		j = 0;
		p = i;
		while (s1[i] == s2[j] && s1[i] != '\0' && i < n)
		{
			i++;
			j++;
		}
		if (s2[j] == '\0')
			return ((char *) & s1[p]);
		i = p + 1;
	}
	return (NULL);
}

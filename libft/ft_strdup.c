/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkhader <mkhader@student.42amman.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 18:54:00 by mkhader           #+#    #+#             */
/*   Updated: 2026/10/25 18:08:37 by mkhader          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <stdio.h>

char	*ft_strdup(const char *s)
{
	size_t	i;
	size_t	si;
	char	*mal;

	i = 0;
	si = ft_strlen(s);
	mal = malloc(si + 1);
	if (!mal)
	{
		return (NULL);
	}
	while (s[i] != '\0')
	{
		mal[i] = s[i];
		i++;
	}
	mal[i] = '\0';
	return (&mal[0]);
}

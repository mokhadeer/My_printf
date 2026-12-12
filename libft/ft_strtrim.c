/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkhader <mkhader@student.42amman.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 18:54:32 by mkhader           #+#    #+#             */
/*   Updated: 2026/10/25 18:13:05 by mkhader          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <stdio.h>

static int	find(char const *set, char const *s1)
{
	size_t	i;
	char	*h;

	i = 0;
	while (s1[i] != '\0')
	{
		h = ft_strchr(set, s1[i]);
		if (h == NULL)
			return (i);
		i++;
	}
	return (-1);
}

static int	findback(char const *set, char *k, size_t len)
{
	size_t	lenn;
	char	*h;

	lenn = ft_strlen(k);
	while (len > 0 && lenn > 0)
	{
		h = ft_strchr(set, k[lenn - 1]);
		if (h == NULL)
			return (lenn);
		lenn--;
		len--;
	}
	return (-1);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	len;
	int		f;
	int		sff;
	char	*k;
	char	*bo;

	if (s1 == NULL || set == NULL)
		return (NULL);
	len = ft_strlen(s1);
	f = find(set, s1);
	if (f == -1)
		return (ft_strdup(""));
	k = ft_substr(s1, f, len - f);
	if (!k)
		return (NULL);
	sff = findback(set, k, len);
	if (sff == -1)
	{
		free(k);
		return (ft_strdup(""));
	}
	bo = ft_substr(k, 0, sff);
	free(k);
	return (bo);
}

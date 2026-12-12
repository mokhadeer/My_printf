/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkhader <mkhader@student.42amman.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/20 10:07:21 by mkhader           #+#    #+#             */
/*   Updated: 2026/10/25 17:42:17 by mkhader          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

static int	count_words(char const *s, char c)
{
	int	i;
	int	r;
	int	v;

	i = 0;
	r = 0;
	while (s[i])
	{
		if (s[i] != c)
		{
			r++;
			v = i;
			while (s[v] != c && s[v])
				v++;
			i = v;
		}
		else
			i++;
	}
	return (r);
}

static char	**free_all(char **str, int count)
{
	while (--count >= 0)
		free(str[count]);
	free(str);
	return (NULL);
}

static int	fill_words(char **str, char const *s, char c)
{
	int	i;
	int	start;
	int	word;

	i = 0;
	word = 0;
	while (s[i])
	{
		while (s[i] == c && s[i])
			i++;
		start = i;
		while (s[i] != c && s[i])
			i++;
		if (i > start)
		{
			str[word] = ft_substr(s, start, i - start);
			if (!str[word])
				return (free_all(str, word), 0);
			word++;
		}
	}
	str[word] = NULL;
	return (1);
}

char	**ft_split(char const *s, char c)
{
	char	**str;

	if (!s)
		return (NULL);
	str = malloc(sizeof(char *) * (count_words(s, c) + 1));
	if (!str)
		return (NULL);
	if (!fill_words(str, s, c))
		return (NULL);
	return (str);
}

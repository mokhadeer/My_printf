/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkhader <mkhader@student.42amman.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 18:54:06 by mkhader           #+#    #+#             */
/*   Updated: 2026/10/25 18:09:25 by mkhader          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <stdio.h>

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	length;
	char	*join;

	length = ft_strlen(s1) + ft_strlen(s2) + 1;
	join = malloc(length);
	if (join == NULL)
	{
		return (NULL);
	}
	ft_strlcpy(join, s1, length);
	ft_strlcat(join, s2, length);
	return (join);
}

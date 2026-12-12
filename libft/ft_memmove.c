/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkhader <mkhader@student.42amman.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/27 21:03:31 by mkhader           #+#    #+#             */
/*   Updated: 2026/10/25 17:41:48 by mkhader          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <stdio.h>
//#include <string.h>

void	*ft_memmove(void *dest, const void *src, size_t count)
{
	size_t	size;

	if (dest > src)
	{
		size = count;
		while (size > 0)
		{
			size--;
			((unsigned char *) dest)[size] = ((unsigned char *) src)[size];
		}
		return (dest);
	}
	return (ft_memcpy(dest, src, count));
}
// void	*ft_memmove(void *dest, const void *src, size_t count)
// {
// 	unsigned char	*temp;
// 	size_t			l;
// 	size_t			i;

// 	l = 0;
// 	temp = malloc(sizeof(unsigned char)*count);
// 	while (l < count)
// 	{
// 		((unsigned char *) temp)[l] = ((unsigned char *) src)[l];
// 		l++;
// 	}
// 	i = 0;
// 	while (i < count)
// 	{
// 		((unsigned char *) dest)[i] = ((unsigned char *) temp)[i];
// 		i++;
// 	}
// 	free(temp);
// 	return (dest);
// }

// int	main(void)
// {
// 	char	str[] = "12345678";
// 	char	str1[] = "123456789";

// 	//ft_memmove(str + 2, str, 4);
// 	//ft_memcpy(str + 2, str, 4);
// 	printf("%s", str);
// }

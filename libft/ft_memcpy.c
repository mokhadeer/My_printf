/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_memcpy.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: mkhader <mkhader@student.42amman.com>     #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/09/27 19:19:42 by mkhader          #+#    #+#              */
/*   Updated: 2026/10/20 18:41:32 by mkhader         ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

//#include<stdio.h>
#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t count)
{
	size_t	i;

	i = 0;
	if (!dest && !src)
	{
		return (NULL);
	}
	while (i < count)
	{
		((unsigned char *) dest)[i] = ((unsigned char *) src)[i];
		i++;
	}
	return (dest);
}
// int main(void)
// {
//   char src[] = "hello";
//   char dest[20];
//   size_t count = 4;
//   char *ret;
//   ret = ft_memcpy(dest , src , count);
//     printf("%s \n",ret);
// }

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkhader <mkhader@student.42amman.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 18:43:36 by mkhader           #+#    #+#             */
/*   Updated: 2026/10/25 17:40:43 by mkhader          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <stdio.h>

void	*ft_calloc(size_t count, size_t size)
{
	void	*c;
	size_t	total;

	if (count != 0 && size > ((size_t) - 1) / count)
		return (NULL);
	total = count * size;
	c = malloc(total);
	if (c == NULL)
		return (NULL);
	ft_bzero(c, total);
	return (c);
}
// int main(void)
// {
//     int *arr;
//     int i;

//     arr = ft_calloc(5, sizeof(int));
//     if (!arr)
//     {
//         printf("calloc failed\n");
//         return (1);
//     }

//     i = 0;
//     while (i < 5)
//     {
//         printf("arr[%d] = %d\n", i, arr[i]);
//         i++;
//     }

//     free(arr);
//     return (0);
// }

/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_itoa.c                                         :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: mkhader <mkhader@student.42amman.com>     #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/18 23:16:49 by mkhader          #+#    #+#              */
/*   Updated: 2026/10/18 23:16:49 by mkhader         ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	count_digits(int n)
{
	int	size;
	int	v;

	size = n;
	v = 0;
	while (size > 0)
	{
		v++;
		size = size / 10;
	}
	return (v);
}

static char	*alloc_str(int v, int flag)
{
	char	*str;

	if (flag == 1)
		str = malloc(v + 2);
	else
		str = malloc(v + 1);
	if (!str)
		return (NULL);
	if (flag == 1)
		str[v + 1] = '\0';
	else
		str[v] = '\0';
	return (str);
}

static void	fill_digits(char *str, int n, int v, int flag)
{
	int	k;
	int	i;

	i = 0;
	while (i < v)
	{
		k = n % 10;
		n = n / 10;
		str[i] = k + 48;
		i++;
	}
	if (flag == 1)
		str[i] = '-';
}

static char	*reverse_str(char *str)
{
	int		i;
	int		j;
	int		siz;
	char	*fstr;

	i = 0;
	j = 0;
	siz = ft_strlen(str) - 1;
	fstr = malloc(ft_strlen(str) + 1);
	if (!fstr)
	{
		free(str);
		return (NULL);
	}
	while (str[i] != '\0')
	{
		fstr[j] = str[siz];
		j++;
		siz--;
		i++;
	}
	fstr[j] = '\0';
	free(str);
	return (fstr);
}

char	*ft_itoa(int n)
{
	int		v;
	int		flag;
	char	*str;

	if (n == -2147483648)
		return (ft_strdup("-2147483648"));
	flag = 0;
	if (-n > 0)
	{
		n = -n;
		flag = 1;
	}
	if (n == 0)
		return (ft_strdup("0"));
	v = count_digits(n);
	str = alloc_str(v, flag);
	if (!str)
		return (NULL);
	fill_digits(str, n, v, flag);
	return (reverse_str(str));
}

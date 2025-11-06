/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_itoa.c                                          :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/10/23 15:15:42 by ptsitova      #+#    #+#                 */
/*   Updated: 2025/10/28 11:29:33 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

static int	get_the_length(long n)
{
	int		length;

	length = 0;
	if (n == 0)
	{
		length = 1;
	}
	if (n < 0)
	{
		n = n * (-1);
		length++;
	}
	while (n > 0)
	{
		n = n / 10;
		length++;
	}
	return (length);
}

char	*ft_itoa(int n)
{
	int		length;
	char	*result;
	long	x;

	x = n;
	length = get_the_length(x);
	result = malloc(sizeof(result) * (length + 1));
	if (result == NULL)
		return (NULL);
	if (x == 0)
		result[0] = '0';
	if (x < 0)
	{
		x = x * (-1);
		result[0] = '-';
	}
	result[length] = '\0';
	while (x > 0)
	{
		result[length - 1] = (x % 10) + 48;
		x = x / 10;
		length--;
	}
	return (result);
}

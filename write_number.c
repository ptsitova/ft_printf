/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   write_number.c                                     :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/11/06 15:05:39 by ptsitova      #+#    #+#                 */
/*   Updated: 2025/11/10 11:18:51 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft/libft.h"

int	write_number(int source)
{
	int		length;
	long	x;	

	ft_putnbr_fd(source, 1);
	x = source;
	length = 0;
	if (x < 0)
	{
		x = x * (-1);
		length++;
	}
	else if (x == 0)
	{
		return (1);
	}
	while (x > 0)
	{
		x = x / 10;
		length++;
	}
	return (length);
}

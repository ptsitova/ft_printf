/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   write_number.c                                     :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/11/06 15:05:39 by ptsitova      #+#    #+#                 */
/*   Updated: 2025/11/11 13:07:49 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	write_number(int source, int base_len, int base_format)
{
	long			tmp;
	int				length;
	unsigned long	nb;

	if (source < 0)
	{
		tmp = source;
		nb = -tmp;
		ft_putchar_fd('-', 1);
		length = 1;
	}
	else
	{
		nb = source;
		length = 0;
	}
	return (length + ft_putnbr_base(nb, base_len, base_format));
}

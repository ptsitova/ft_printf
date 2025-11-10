/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   write_pointer.c                                    :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/11/10 12:19:58 by ptsitova      #+#    #+#                 */
/*   Updated: 2025/11/10 19:07:08 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft/libft.h"
#include <stdio.h>

// #define HEX_STRING "0123456789ABCDEFG"

int	when_hexidecimal(unsigned long nb);

int	write_pointer(void *source)
{
	int	length;
	
	if (source == NULL)
	{
		ft_putstr_fd("(nil)", 1);
		return (5);
	}
	else
	{
		length = 2;
		ft_putstr_fd("0x", 1);
		length += when_hexidecimal((unsigned long)source);
	}
	return (length);
}

int	when_hexidecimal(unsigned long nb)
{
	unsigned long	mod;
	unsigned long	div;
	char			*hex_string;
	int				count;

	if (nb == 0)
	{
		ft_putchar_fd('0', 1);
		return (1);
	}
	// count = 0;
	hex_string = "0123456789abcdef";
	mod = nb % 16;
	div = nb / 16;
	// count++;
	nb = div;
	count = 1;
	// printf("nb=%lu div=%d mod=%d\n", nb, div, mod);
	if (nb > 0)
	{
		count += when_hexidecimal(nb);
	}
	ft_putchar_fd(hex_string[mod], 1);
	return (count);
}

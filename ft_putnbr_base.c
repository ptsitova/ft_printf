/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_putnbr_base.c                                   :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/11/11 09:39:24 by ptsitova      #+#    #+#                 */
/*   Updated: 2025/11/11 13:00:16 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft/libft.h"
#include <unistd.h>

#define BASE_STRING "0123456789abcdefghijklmnopqrstuvwxyz"

static char	*ft_strupcase(char *str)
{
	int	i;

	i = 0;
	while (str[i] != 0)
	{
		if (str[i] >= 'a' && str[i] <= 'z')
		{
			str[i] = str[i] - 32;
		}
		i++;
	}
	return (str);
}

static int	write_down(unsigned long nb, int base_len, int base_format, int len)
{
	int		mod;
	int		i;
	char	str[65]; // size that is enough for binary of 64bit + '\0'

	if (nb == 0)
	{
		ft_putchar_fd('0', 1);
		return (1);
	}
	i = len;
	while (nb > 0)
	{
		mod = nb % base_len;
		nb /= base_len;
		str[i - 1] = BASE_STRING[mod];
		i--;
	}
	if (base_format == 1)
	{
		ft_strupcase(str);
	}
	write(1, str, len);
	return (len);
}

int	ft_putnbr_base(unsigned long nb, int base_len, int base_format)
{
	int				len;
	unsigned long	x;	

	if (base_len < 2)
	{
		return (0);
	}
	x = nb;
	len = 0;
	while (x > 0)
	{
		x = x / base_len;
		len++;
	}
	return (write_down(nb, base_len, base_format, len));
}

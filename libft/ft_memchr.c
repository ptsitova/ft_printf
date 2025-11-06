/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_memchr.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/10/20 12:03:12 by ptsitova      #+#    #+#                 */
/*   Updated: 2025/10/27 17:21:54 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	unsigned char	*mem;
	int				i;

	mem = (unsigned char *)s;
	i = 0;
	while (n > 0)
	{
		if (mem[i] == (unsigned char)c)
		{
			return (&mem[i]);
		}
		i++;
		n--;
	}
	return (NULL);
}

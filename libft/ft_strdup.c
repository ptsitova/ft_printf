/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strdup.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/10/20 17:22:26 by ptsitova      #+#    #+#                 */
/*   Updated: 2025/10/27 10:46:25 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

char	*ft_strdup(const char *s)
{
	char			*mem;
	const size_t	l = ft_strlen(s);

	mem = malloc(l + 1);
	if (mem == NULL)
	{
		return (NULL);
	}
	ft_memcpy(mem, s, l);
	mem[l] = '\0';
	return (mem);
}

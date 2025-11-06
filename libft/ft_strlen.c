/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strlen.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/10/07 09:54:40 by ptsitova      #+#    #+#                 */
/*   Updated: 2025/10/15 18:03:14 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

size_t	ft_strlen(const char *s)
{
	int	l;

	l = 0;
	while (s[l] != 0)
	{
		l++;
	}
	return (l);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   write_string.c                                     :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/11/06 14:01:22 by ptsitova      #+#    #+#                 */
/*   Updated: 2025/11/06 15:07:29 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft/libft.h"

int	write_string(char * source)
{
	ft_putstr_fd(source, 1);
	return (ft_strlen(source));
}

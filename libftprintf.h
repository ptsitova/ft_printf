/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   libftprintf.h                                      :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/11/10 10:44:51 by ptsitova      #+#    #+#                 */
/*   Updated: 2025/11/10 18:33:25 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIBFTPRINTF_H
# define LIBFTPRINTF_H

# include "./libft/libft.h"
# include <stdarg.h>

int	ft_printf(const char *format, ...);
int	write_character(char source);
int	write_string(char *source);
int	write_number(int source);
int	write_pointer(void *source);

#endif
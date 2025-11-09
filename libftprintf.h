#ifndef LIBFTPRINTF_H
# define LIBFTPRINTF_H

# include "./libft/libft.h"
# include <stdarg.h>

int	ft_printf(const char *, ...);
int	write_character(int source);
int	write_string(char * source);
int	write_number(int source);

#endif
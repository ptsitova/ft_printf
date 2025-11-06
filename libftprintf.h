#ifndef FT_PRINTF.H
# define FT_PRINTF.H

# include "libft.h"
# include <stdarg.h>

int	ft_printf(const char *, ...);
int	write_character(char * source);
int	write_string(char * source);
int	write_number(int source);

#endif
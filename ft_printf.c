/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_printf.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/11/06 13:45:29 by ptsitova      #+#    #+#                 */
/*   Updated: 2025/11/11 13:07:21 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <unistd.h>
#include <stdio.h>

static int	figure_out_format_specifier(const char *format, va_list *args)
{
	if (*format == 'c')
		return (write_character((char)va_arg(*args, int)));
	if (*format == '%')
		return (write_character('%'));
	if (*format == 's')
		return (write_string(va_arg(*args, char *)));
	if (*format == 'd' || *format == 'i')
		return (write_number(va_arg(*args, int), 10, 0));
	if (*format == 'p')
		return (write_pointer(va_arg(*args, void *), 16, 0));
	if (*format == 'u')
		return (write_unsigned_integer(va_arg(*args, unsigned int), 10, 0));
	if (*format == 'x')
		return (write_unsigned_integer(va_arg(*args, unsigned int), 16, 0));
	if (*format == 'X')
		return (write_unsigned_integer(va_arg(*args, unsigned int), 16, 1));
	else
		return (write_character('%'), 1);
	return (-1);
}

static int	write_down_string(const char *s, int len, va_list *args, int count)
{
	int		return_count;

	write(1, s - len + 1, len - 1);
	return_count = figure_out_format_specifier(s + 1, args);
	if (return_count == -1)
	{
		return (-1);
	}
	count += return_count + len - 1;
	return (count);
}

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		count;
	int		word_len;

	if (!format)
		return (-1);
	count = 0;
	word_len = 0;
	va_start(args, format);
	while (*format != '\0')
	{
		word_len++;
		if (*format == '%')
		{
			count = write_down_string(format, word_len, &args, count);
			if (count == -1)
				return (-1);
			word_len = 0;
			format++;
		}
		format++;
	}
	write(1, format - word_len, word_len);
	va_end(args);
	return (count + word_len);
}

// printf stands for "print formatted"
// the whole string that we pass to printf is needed to be formated.
// Look at it as visual formating where you replace format specifiers with actual data.
// (%s - placeholder + format specifier)

// original printf returns the count of characters displayed as well:
// int main()
// {
// int count;
// count = printf("Hello world\n");
// printf("%d", count);
// return (count);
// }

// if format specifier is invalid ft_printf should return -1

// STRUCTURE:
// - function to extract va-args from the input
// - function to identify the type: int char string...
// - function to write out the result
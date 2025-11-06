/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_printf.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/11/06 13:45:29 by ptsitova      #+#    #+#                 */
/*   Updated: 2025/11/06 15:02:37 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libftprintf.h"
#include <stdio.h>

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		count;
	int		return_count;

	if (!format)
		return (-1);
	count = 0;
	va_start(args, format);
	while (*format != '\0')
	{
		if (*format == '%')
		{
			write(1, format - count, count);
			format++;
			return_count = figure_out_format_specifier(format, args);
			if (return_count == -1)
				return (-1);
			count += return_count;
		}
		count++;
		format++;
	}
	va_end(args);
	return (count);
}
// if format specifier is invalid ft_printf should return -1

// int writestring(char *)
// {
// 	putstr
// 	return strlen
// }

int	figure_out_format_specifier(const char *format, va_list args)
{
	if (*format == 'c')
		return (write_character(va_arg(args, int)));
	if (*format == '%')
		return (write_character('%'));
	if (*format == 's')
		return (write_string(va_arg(args, char *)));
	if (*format == 'd' || *format == 'i')
		return (write_number(va_arg(args, int)));
	else
		return (-1);
}

int	main(void)
{
	int	result;

	// result = sum_all(4, 10, 1000000, 3, 11);
	// printf("result: %i\n", result);
	result = printf("Just text, %c, %d, %i, %c, %s\n", 'a', 3, 4, 'b', "string");
	printf("printf count of characters   : [%i]", result);
	result = ft_printf("Just text, %c, %d, %i, %c, %s\n", 'a', 3, 4, 'b', "string");
	printf("ft_printf count of characters: [%i]", result);
	return (0);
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

// STRUCTURE:
// - function to extract va-args from the input
// - function to identify the type: int char string...
// - function to write out the result
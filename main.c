/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   main.c                                             :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/11/10 10:46:43 by ptsitova      #+#    #+#                 */
/*   Updated: 2025/11/10 19:02:58 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libftprintf.h"
#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <limits.h>

static void tests_basic_functionality()
{
	int	result_sys;
	int result_ft;

	printf("\n***tests basic functionality***\n\n");
	printf("printf   : ");
	result_sys = printf("%s%d%c%s%i%c%c%d", "bus ", 305, ' ', "at ", 15, ':', '0', 2);
	printf("\n");
	printf("count    : [%i]\n\n", result_sys);
	write(1, "ft_printf: ", 18);
	result_ft = ft_printf("%s%d%c%s%i%c%c%d", "bus ", 305, ' ', "at ", 15, ':', '0', 2);
	printf("\n");
	printf("count    : [%i]\n\n", result_ft);
	printf("-------------\n\n");
}

static void	tests_plain_text_in_the_beginning_and_end_of_the_string()
{
	int	result;

	printf("***tests plain text in the beginning and the end of the string***\n\n");
	result = printf("printf   : [Just text, %c, %d and %i, %c, %s]\n", 'a', 3, 4, 'b', "string");
	printf("count    : [%i]\n\n", result);
	result = ft_printf("ft_printf: [Just text, %c, %d and %i, %c, %s]\n", 'a', 3, 4, 'b', "string");
	printf("count    : [%i]\n\n", result);
	printf("-------------\n\n");
}

static void	tests_pointer_argument()
{
	int		result;
	void	*string = ft_strdup("Hello world");
	long	number = 27;
	void 	*max_ptr = (void *)ULONG_MAX;

	printf("***tests basic pointer argument***\n\n");
	result = printf("printf   : [%p - %s]\n", string, (char *)string);
	printf("count    : [%i]\n\n", result);
	result = ft_printf("ft_printf: [%p - %s]\n", string, (char *)string);
	printf("count    : [%i]\n\n", result);
	printf("-------------\n\n");
	printf("***tests pointer argument if it == NULL***\n\n");
	result = printf("printf   : [%p]\n", NULL);
	printf("count    : [%i]\n\n", result);
	result = ft_printf("ft_printf: [%p]\n", NULL);
	printf("count    : [%i]\n\n", result);
	printf("-------------\n\n");
	printf("***tests function address passed as a pointer argument***\n\n");
	result = printf("printf   : [%p]\n", &tests_pointer_argument);
	printf("count    : [%i]\n\n", result);
	result = ft_printf("ft_printf: [%p]\n", &tests_pointer_argument);
	printf("count    : [%i]\n\n", result);
	printf("-------------\n\n");
	printf("***tests integer address passed as a pointer argument***\n\n");
	result = printf("printf   : [%p]\n", (void *)number);
	printf("count    : [%i]\n\n", result);
	result = ft_printf("ft_printf: [%p]\n", (void *)number);
	printf("count    : [%i]\n\n", result);
	printf("-------------\n\n");
	printf("***tests ULONG_MAX value address passed as a pointer argument***\n\n");
	result = printf("printf   : [%p]\n", max_ptr);
	printf("count    : [%i]\n\n", result);
	result = ft_printf("ft_printf: [%p]\n", max_ptr);
	printf("count    : [%i]\n\n", result);
	free(string);
}

int	main(void)
{
	tests_basic_functionality();
	tests_plain_text_in_the_beginning_and_end_of_the_string();
	tests_pointer_argument();
	return (0);
}

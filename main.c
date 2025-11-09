#include "libftprintf.h"
#include <stdio.h>

int	main(void)
{
	int	result;

	// result = sum_all(4, 10, 1000000, 3, 11);
	// printf("result: %i\n", result);
	// result = printf("Just text, %c, %d, %i, %c, %s\n", 'a', 3, 4, 'b', "string");
	// printf("printf count of characters   : [%i]\n\n", result);
	// result = ft_printf("Just text, %c, %d, %i, %c, %s\n", 'a', 3, 4, 'b', "string");
	// printf("ft_printf count of characters: [%i]\n", result);

	result = printf("%c%s%d%s%i%s%c%s%s", 'a', ", ", 3, ", ", 4, ", ", 'b', ", ", "string\n");
	printf("printf count of characters   : [%i]\n\n", result);
	result = ft_printf("%c%s%d%s%i%s%c%s%s", 'a', ", ", 3, ", ", 4, ", ", 'b', ", ", "string\n");
	printf("ft_printf count of characters: [%i]\n", result);
	return (0);
}
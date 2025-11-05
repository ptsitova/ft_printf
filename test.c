#include <stdarg.h>
#include <stdio.h>

typedef struct foo {
	int i;
	int a;
	int b;
} t_foo;

int	sum_all(int amount, ...)
{
	int		sum;
	va_list args;
	int		i;

	if (amount == 0)
	{
		return (0);
	}
	i = 0;
	sum = 0;
	va_start(args, amount);
	while (i < amount)
	{
		printf("sum: %i\n", sum);
		sum += va_arg(args, t_foo).i;
		printf("sum: %i\n", sum);
		i++;
	}
	va_end(args);
	return (sum);
}

// int	ft_printf(const char *format, ...)
// {
// 	while (format != '%')
// }

int	main(void)
{
	int	result;

	result = sum_all(4, 10, 1000000, 3, 11);
	printf("result: %i\n", result);
	printf("Just text, %c, %d, %i, %c, %s\n", 'a', 3, 4, 'b', "string");

	printf("\n\n");
	printf("sizeof int: %zu\n", sizeof(int));
	printf("sizeof int: %zu\n", sizeof(t_foo));
	return (0);
}

// the whole string that we pass to printf is needed to be formated. Look at it as visual formating where you replace format specifiers with actual data.
// %x - format specifier 

// STRUCTURE:

// - function to extract va-args from the input
// - function to identify the type: int char string...
// - function to write out the result
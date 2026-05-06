/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_printf.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: kdavet <kdavet@student.codam.nl>             +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/12/15 21:53:44 by kdavet        #+#    #+#                 */
/*   Updated: 2025/02/19 22:10:53 by kdavet        ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_format(va_list args, const char format)
{
	if (format == 'c')
		return (ft_print_char(va_arg(args, int)));
	else if (format == 's')
		return (ft_print_str(va_arg(args, char *)));
	else if (format == 'p')
		return (ft_print_ptr(va_arg(args, unsigned long long)));
	else if (format == 'd' || format == 'i')
		return (ft_print_number(va_arg(args, int)));
	else if (format == 'u')
		return (ft_print_unsigned(va_arg(args, unsigned int)));
	else if (format == 'x' || format == 'X')
		return (ft_print_hex(va_arg(args, unsigned int), format));
	else if (format == '%')
		return (ft_print_percent());
	return (0);
}

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		print_length;
	int		i;

	i = 0;
	print_length = 0;
	va_start(args, format);
	while (format[i])
	{
		if (format[i] == '%')
		{
			print_length += ft_format(args, format[i + 1]);
			i++;
		}
		else
			print_length += ft_print_char(format[i]);
		i++;
	}
	va_end(args);
	return (print_length);
}
// int main(void)
// {
// 	ft_printf("\n--- Testing ft_printf ---\n");
// 	ft_printf("Hello, %s!\n", "world");
// 	ft_printf("This is a number: %d\n", 42);
// 	ft_printf("This is a number: %i\n", 42);
// 	ft_printf("This is an unsigned number: %u\n", 42);
// 	ft_printf("This is a hexadecimal number: %x\n", 42);
// 	ft_printf("This is a hexadecimal number: %X\n", 42);
// 	ft_printf("This is a pointer: %p\n", (void *)0x7ffe637541f8);
// 	ft_printf("This is a percent sign: %%\n");
// 	// ft_printf("%\n");
// 	// ft_printf("%%%\n");
// 	int i = ft_printf("Hello world");
// 	printf("\n%i\n", i);
// 	ft_printf("\n");
// 	ft_printf(NULL);

// 	return (0);

// }
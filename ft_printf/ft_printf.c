/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: esiaudea <esiaudea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 14:03:41 by esiaudea          #+#    #+#             */
/*   Updated: 2026/11/19 18:19:10 by esiaudea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_read_format(const char *format, va_list parameters)
{
	size_t	i;
	int		count;
	int		result;

	count = 0;
	i = 0;
	while (format[i])
	{
		if (format[i] == '%' && format[i + 1])
		{
			result = ft_format(format[i + 1], parameters);
			i += 2;
		}
		else if (format[i] == '%')
			i++;
		else
		{
			result = ft_putchar(format[i]);
			i++;
		}
		if (result == -1)
			return (-1);
		count += result;
	}
	return (count);
}

int	ft_printf(const char *format, ...)
{
	va_list	parameters;
	int		count;

	if (!format)
		return (-1);
	va_start(parameters, format);
	count = ft_read_format(format, parameters);
	va_end(parameters);
	return (count);
}

// #include <stdio.h>
// #include <unistd.h>
// #include <limits.h>

// int	main(void)
// {
// 	printf("=== TEST ===\n");
// 	int	ft_result;
// 	int	lib_result;

// 	ft_result = ft_printf("%i | %u | %% | %X\n", INT_MIN, UINT_MAX, 255);
// 	lib_result = printf("%i | %u | %X | %%\n", INT_MIN, UINT_MAX, 255);
// 	printf("Retour ft_printf : %d\n", ft_result);
// 	printf("Retour printf    : %d\n\n", lib_result);
// 	return (0);
// }

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_format.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: esiaudea <esiaudea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 14:03:38 by esiaudea          #+#    #+#             */
/*   Updated: 2026/11/16 21:38:31 by esiaudea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_format(char specifier, va_list parameters)
{
	if (specifier == 'c')
		return (ft_putchar(va_arg(parameters, int)));
	else if (specifier == '%')
		return (ft_putchar('%'));
	else if (specifier == 's')
		return (ft_putstr(va_arg(parameters, char *)));
	else if (specifier == 'd' || specifier == 'i')
		return (ft_putnbr(va_arg(parameters, int)));
	else if (specifier == 'u')
		return (ft_putunbr(va_arg(parameters, unsigned int)));
	else if (specifier == 'x' || specifier == 'X')
		return (ft_puthex(va_arg(parameters, unsigned int), specifier));
	else if (specifier == 'p')
		return (ft_putptr(va_arg(parameters, void *)));
	return (-1);
}

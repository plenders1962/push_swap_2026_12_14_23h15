/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: esiaudea <esiaudea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 14:03:51 by esiaudea          #+#    #+#             */
/*   Updated: 2026/11/16 21:21:12 by esiaudea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr(long n)
{
	int	count;
	int	result;

	count = 0;
	if (n < 0)
	{
		n = -n;
		if (ft_putchar('-') == -1)
			return (-1);
		count++;
	}
	if (n >= 10)
	{
		result = ft_putnbr(n / 10);
		if (result == -1)
			return (-1);
		count += result;
	}
	if (ft_putchar(n % 10 + '0') == -1)
		return (-1);
	return (count + 1);
}

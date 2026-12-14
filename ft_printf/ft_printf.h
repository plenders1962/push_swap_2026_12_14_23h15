/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: esiaudea <esiaudea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 14:04:07 by esiaudea          #+#    #+#             */
/*   Updated: 2026/11/16 22:12:59 by esiaudea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>

int	ft_printf(const char *format, ...);
int	ft_format(char specifier, va_list parameters);

int	ft_putchar(char c);

int	ft_putstr(char *str);
int	ft_putnbr(long n);
int	ft_putunbr(unsigned int n);
int	ft_puthex(unsigned long int n, char specifier);
int	ft_putptr(void *ptr);

#endif
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: esiaudea <esiaudea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 11:45:39 by esiaudea          #+#    #+#             */
/*   Updated: 2026/11/08 17:36:40 by esiaudea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_strrev(char *str)
{
	size_t	i;
	size_t	j;
	char	tmp;

	i = 0;
	j = ft_strlen(str);
	if (j == 0)
		return ;
	j--;
	while (i < j)
	{
		tmp = str[i];
		str[i] = str[j];
		str[j] = tmp;
		i++;
		j--;
	}
}

int	count_nbr(int n)
{
	int		i;
	long	nb;

	nb = n;
	i = 0;
	if (nb == 0)
	{
		return (1);
	}
	if (nb < 0)
	{
		i++;
		nb = -nb;
	}
	while (nb > 0)
	{
		nb /= 10;
		i++;
	}
	return (i);
}

char	*ft_itoa(int n)
{
	char	*str;

	long (nb) = n;
	size_t (i) = 0;
	str = malloc(count_nbr(n) + 1);
	if (!str)
		return (NULL);
	if (nb < 0)
		nb = -nb;
	while (nb > 0)
	{
		str[i++] = nb % 10 + '0';
		nb /= 10;
	}
	if (i == 0)
		str[i++] = '0';
	if (n < 0)
		str[i++] = '-';
	str[i] = '\0';
	ft_strrev(str);
	return (str);
}

// #include <stdio.h>

// int	main(void)
// {
// 	char *s;

// 	s = ft_itoa(-1);
// 	printf("%s\n", s);
// 	free(s);

// 	s = ft_itoa(-2147483648);
// 	printf("%s\n", s);
// 	free(s);

// 	s = ft_itoa(2147483647);
// 	printf("%s\n", s);
// 	free(s);
// }
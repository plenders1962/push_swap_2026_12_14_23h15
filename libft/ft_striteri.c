/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: esiaudea <esiaudea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/08 15:39:04 by esiaudea          #+#    #+#             */
/*   Updated: 2026/11/08 17:35:55 by esiaudea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_striteri(char *s, void (*f)(unsigned int, char *))
{
	size_t	i;

	if (!s || !f)
		return ;
	i = 0;
	while (s[i])
	{
		f(i, &s[i]);
		i++;
	}
}
// #include <stdio.h>

// void	ft_lower(unsigned int i, char *c)
// {
// 	(void)i;
// 	if (*c >= 'A' && *c <= 'Z')
// 		*c += 32;
// }

// int	main(void)
// {
// 	char str[] = "Bonjour JE SUIS en MAJUSCULE";

//     int i;

// 	ft_striteri(str, ft_lower);
// 	i = 0;
// 	while (str[i])
// 	{
// 		printf("%c", str[i]);
// 		i++;
// 	}
// 	return (0);
// }
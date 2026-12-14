/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: esiaudea <esiaudea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 10:24:16 by esiaudea          #+#    #+#             */
/*   Updated: 2026/11/05 22:06:50 by esiaudea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	unsigned char	*str;
	size_t			i;
	unsigned char	chr;

	str = (unsigned char *)s;
	chr = (unsigned char)c;
	i = 0;
	while (i < n)
	{
		if (str[i] == chr)
		{
			return ((void *)&str[i]);
		}
		i++;
	}
	return (0);
}

// #include <stdio.h>

// int main(void) {
//     char data[] = "Bonjour \0 le monde";

//     char *resultat = ft_memchr(data, 'o', 30);

//     if (resultat != NULL) {
//         printf("Caractere 'l' trouve a l'indice : %ld\n", resultat - data);
//     } else {
//         printf("Caractere non trouve.\n");
//     }

//     return (0);
// }

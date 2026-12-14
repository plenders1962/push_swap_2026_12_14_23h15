/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: esiaudea <esiaudea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 13:18:54 by esiaudea          #+#    #+#             */
/*   Updated: 2026/11/05 22:06:57 by esiaudea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	unsigned char	*str1;
	unsigned char	*str2;
	size_t			i;

	str1 = (unsigned char *)s1;
	str2 = (unsigned char *)s2;
	i = 0;
	while (i < n)
	{
		if ((unsigned char)str1[i] != (unsigned char)str2[i])
			return ((unsigned char)str1[i] - (unsigned char)str2[i]);
		i++;
	}
	return (0);
}
// #include <stdio.h>

// int main(void) {
//     char str1[] = "ABC";
//     char str2[] = "ABD";

//     int resultat = ft_memcmp(str1, str2, 3);

//     if (resultat == 0) {
//         printf("Les blocs sont identiques.\n");
//     } else if (resultat < 0) {
//         printf("s1 < s2.\n");
//     } else {
//         printf("s1 > s2.\n");
//     }

//     return (0);
// }

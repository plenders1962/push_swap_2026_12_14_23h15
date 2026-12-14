/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: esiaudea <esiaudea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 15:17:45 by esiaudea          #+#    #+#             */
/*   Updated: 2026/11/04 12:57:11 by esiaudea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dst, const void *src, size_t n)
{
	char		*d;
	const char	*s;

	d = (char *)dst;
	s = (const char *)src;
	while (n > 0)
	{
		*d++ = *s++;
		n--;
	}
	return (dst);
}

// #include <stdio.h>

// int main(void)
// {
//     char str1[] = "abc";
//     char str2[] = "wxyz";
//     size_t i;

//     printf("Avant ft_memcpy :\n");
//     i = 0;
//     while (i < sizeof(str1))
//     {
//         printf("%zu = %c\n", i, (unsigned char)str1[i]);
//         i++;
//     }
//     i = 0;
//     while (i < sizeof(str2))
//     {
//         printf("%zu = %c\n", i, (unsigned char)str2[i]);
//         i++;
//     }

//     ft_memcpy(str2, str1, 3);

//     printf("\nAprès ft_memcpy :\n");
//     i = 0;
//     while (i < sizeof(str1))
//     {
//         printf("%zu = %c\n", i, (unsigned char)str1[i]);
//         i++;
//     }
//     i = 0;
//     while (i < sizeof(str2))
//     {
//         printf("%zu = %c\n", i, (unsigned char)str2[i]);
//         i++;
//     }

//     return (0);
// }
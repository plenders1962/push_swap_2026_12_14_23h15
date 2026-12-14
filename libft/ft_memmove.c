/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: esiaudea <esiaudea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 16:36:16 by esiaudea          #+#    #+#             */
/*   Updated: 2026/11/08 17:37:50 by esiaudea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dst, const void *src, size_t n)
{
	unsigned char		*d;
	const unsigned char	*s;

	if (!dst || !src)
		return (NULL);
	d = (unsigned char *)dst;
	s = (const unsigned char *)src;
	if (d > s)
	{
		while (n > 0)
		{
			n--;
			d[n] = s[n];
		}
	}
	else
	{
		while (n > 0)
		{
			n--;
			*d++ = *s++;
		}
	}
	return (dst);
}

// #include <stdio.h>

// int main(void)
// {
//     char str1[] = "abcdef";
//     char str2[] = "wxyz";
//     size_t i;

//     printf("Avant ft_memmove :\n");

//     i = 0;
//     while (i < sizeof(str1))
//     {
//         printf("%zu = %c\n", i, str1[i]);
//         i++;
//     }

//     i = 0;
//     while (i < sizeof(str2))
//     {
//         printf("%zu = %c\n", i, str2[i]);
//         i++;
//     }

//     ft_memmove(str2 + 1, str1 + 2, 2);

//     printf("\nAprès ft_memmove :\n");

//     i = 0;
//     while (i < sizeof(str1))
//     {
//         printf("%zu = %c\n", i, str1[i]);
//         i++;
//     }

//     i = 0;
//     while (i < sizeof(str2))
//     {
//         printf("%zu = %c\n", i, str2[i]);
//         i++;
//     }

//     return (0);
// }
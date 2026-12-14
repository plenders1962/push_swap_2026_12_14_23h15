/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: esiaudea <esiaudea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 10:10:50 by esiaudea          #+#    #+#             */
/*   Updated: 2026/11/05 22:06:27 by esiaudea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	ft_memset(s, 0, n);
}

// #include <stdio.h>

// int main(void)
// {
//     char str1[] = "Bonjour";
//     size_t i;

//     printf("Avant ft_bzero :\n");
//     i = 0;
//     while (i < sizeof(str1))
//     {
//         printf("%zu = %c\n", i, (unsigned char)str1[i]);
//         i++;
//     }

//     ft_bzero(str1, 4);

//     printf("\nAprès ft_bzero :\n");
//     i = 0;
//     while (i < sizeof(str1))
//     {
//         printf("%zu = %c\n", i, (unsigned char)str1[i]);
//         i++;
//     }

//     return (0);
// }
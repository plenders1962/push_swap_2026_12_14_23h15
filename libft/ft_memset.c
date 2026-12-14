/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: esiaudea <esiaudea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 17:03:31 by esiaudea          #+#    #+#             */
/*   Updated: 2026/11/12 16:45:38 by esiaudea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *b, int c, size_t len)
{
	unsigned char	*ptr;
	unsigned char	value;

	if (b == NULL)
		return (NULL);
	ptr = (unsigned char *)b;
	value = (unsigned char)c;
	while (len > 0)
	{
		*ptr++ = value;
		len--;
	}
	return (b);
}

//#include <stdio.h>

// void	*memset(void *b, int c, size_t len);

// int	main(void)
// {
// 	char	str1[] = "Bonjour";
// 	char	str2[] = "Bonjour";

// 	printf("Avant : %s", str1);

// 	ft_memset(str1, 'A', 6);
// 	memset(str2, 'A', 6);

// 	printf("\n\nAprès :\n");
// 	printf("ft_memset : %s\n", str1);
// 	printf("memset    : %s\n", str2);

// 	return (0);
// }
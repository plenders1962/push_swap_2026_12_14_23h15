/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: esiaudea <esiaudea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 17:50:39 by esiaudea          #+#    #+#             */
/*   Updated: 2026/11/13 14:58:17 by esiaudea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dst, const char *src, size_t size)
{
	size_t	i;

	i = 0;
	if (size == 0)
		return (ft_strlen(src));
	while (src[i] && i < size - 1)
	{
		dst[i] = src[i];
		i++;
	}
	if (size != 0)
		dst[i] = '\0';
	return (ft_strlen(src));
}

// #include <stdio.h>

// int main(void)
// {
//     char src[] = "bonjour";
//     char dst[] = "hola";

//     printf("Avant : %s\n", dst);

//     printf("Retour : %zu\n", ft_strlcpy(dst, src, 4));

//     printf("Après : %s\n", dst);

//     return (0);
// }
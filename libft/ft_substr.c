/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: esiaudea <esiaudea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 13:50:55 by esiaudea          #+#    #+#             */
/*   Updated: 2026/11/05 22:08:05 by esiaudea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*s1;
	size_t	i;
	size_t	str_len;

	if (s == NULL)
		return (NULL);
	str_len = ft_strlen(s);
	if (start >= str_len)
		len = 0;
	if (len > str_len - start)
		len = str_len - start;
	s1 = malloc((len + 1) * sizeof(char));
	if (!s1)
		return (NULL);
	i = 0;
	while (i < len)
	{
		s1[i] = s[i + start];
		i++;
	}
	s1[i] = '\0';
	return (s1);
}

// #include <stdio.h>

// int	main(void)
// {
// 	char *s;

// 	s = "bonjout tout le monde";
// 	printf("avant : %s\tadresse : %p\n", s, s);
// 	printf("apres : %s\tadresse : %p\n", ft_substr(s, 1, 4), ft_substr(s, 1,4));
// }
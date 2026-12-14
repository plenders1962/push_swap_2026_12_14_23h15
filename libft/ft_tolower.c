/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: esiaudea <esiaudea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 19:55:41 by esiaudea          #+#    #+#             */
/*   Updated: 2026/11/03 20:08:10 by esiaudea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_tolower(int c)
{
	if (c >= 'A' && c <= 'Z')
		return (c + 32);
	else
		return (c);
}

// #include <stdio.h>

// int	main(void)
// {
// 	printf("1 : %c\n", ft_tolower('a'));
// 	printf("2 : %c\n", ft_tolower('@'));
// 	printf("3 : %c\n", ft_tolower('A'));
// 	printf("4 : %c\n", ft_tolower('z'));
// }
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_toupper.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: esiaudea <esiaudea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 19:33:41 by esiaudea          #+#    #+#             */
/*   Updated: 2026/11/03 20:08:14 by esiaudea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_toupper(int c)
{
	if (c >= 'a' && c <= 'z')
		return (c - 32);
	else
		return (c);
}

// #include <stdio.h>

// int	main(void)
// {
// 	printf("1 : %c\n", ft_toupper('a'));
// 	printf("2 : %c\n", ft_toupper('@'));
// 	printf("3 : %c\n", ft_toupper('A'));
// 	printf("4 : %c\n", ft_toupper('z'));
// }
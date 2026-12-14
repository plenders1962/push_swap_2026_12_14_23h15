/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: esiaudea <esiaudea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 19:39:36 by esiaudea          #+#    #+#             */
/*   Updated: 2026/11/13 15:54:24 by esiaudea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_countword(char const *s, char c)
{
	int	count;
	int	i;

	i = 0;
	count = 0;
	while (s[i])
	{
		if (s[i] != c)
		{
			count++;
			while (s[i] && s[i] != c)
				i++;
		}
		else
			i++;
	}
	return (count);
}

int	ft_w_len(char const *s, char c)
{
	int	i;

	i = 0;
	while (s[i] && s[i] != c)
		i++;
	return (i);
}

void	ft_free_split(char **result, int w)
{
	while (w > 0)
		free(result[--w]);
	free(result);
}

char	*ft_getword(char const *s, char c)
{
	char	*word;
	int		i;

	word = malloc(sizeof(char) * (ft_w_len(s, c) + 1));
	if (!word)
		return (NULL);
	i = 0;
	while (s[i] && s[i] != c)
	{
		word[i] = s[i];
		i++;
	}
	word[i] = '\0';
	return (word);
}

char	**ft_split(char const *s, char c)
{
	char	**result;
	int		w;
	int		read;

	result = malloc(sizeof(char *) * (ft_countword(s, c) + 1));
	if (!result)
		return (NULL);
	w = 0;
	read = 0;
	while (s[read])
	{
		if (s[read] == c)
			read++;
		else
		{
			result[w] = ft_getword(s + read, c);
			if (!result[w])
				return (ft_free_split(result, w), NULL);
			read = read + ft_w_len(s + read, c);
			w++;
		}
	}
	result[w] = NULL;
	return (result);
}

// #include <stdio.h>

// int	main(void)
// {
// 	char *str = "Hello World  5  4 5     55 4 5 5 4 566655 ";
// 	char **result = ft_split(str, ' ');
// 	int i = 0;

// 	while (result[i] != NULL)
// 	{
// 		printf("%s\n", result[i]);
// 		free(result[i]);
// 		i++;
// 	}
// 	free(result);
// 	return (0);
// }

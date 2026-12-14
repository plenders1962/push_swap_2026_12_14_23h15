/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: esiaudea <esiaudea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 14:41:57 by esiaudea          #+#    #+#             */
/*   Updated: 2026/12/10 18:11:32 by esiaudea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double	disorder(int *tab, int count)
{
	int		i;
	int		j;
	long	mistakes;
	long	nbr_of_pairs;

	mistakes = 0;
	nbr_of_pairs = 0;
	if (count <= 0)
		return (-1);
	if (count == 1)
		return (0);
	i = 0;
	while (i < count - 1)
	{
		j = i + 1;
		while (j < count)
		{
			if (tab[i] > tab[j])
				mistakes++;
			nbr_of_pairs++;
			j++;
		}
		i++;
	}
	return ((double)mistakes / nbr_of_pairs);
}

int	complexity_type(double disorder, int *options)
{
	if (options[0] >= 1 && options[0] <= 3)
		return (options[0]);
	if (disorder < 0.2)
		options[0] = 1;
	else if (disorder < 0.5)
		options[0] = 2;
	else
		options[0] = 3;
	return (options[0]);
}



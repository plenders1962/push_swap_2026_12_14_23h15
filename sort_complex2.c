/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_complex2.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: plenders <plenders@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 11:14:55 by plenders          #+#    #+#             */
/*   Updated: 2026/12/15 11:14:58 by plenders         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	nbr_of_digits(int size)
{
	int	p;

	p = 0;
	while ((1 << p) < size)
		p++;
	return (p);
}

void	sort_complex2(int **stack, int *size, int *operations)
{
	int	i;
	int	size_a;
	int	p;
	int	k;

	size_a = size[0];
	p = nbr_of_digits(size_a);
	i = 0;
	while (i < p)
	{
		k = 0;
		while (k < size_a)
		{
			if (((stack[0][0] >> i) & 1) == 0)
				pb(stack[0], stack[1], size, operations);
			else
				ra(stack[0], size, operations);
			k++;
		}
		while (size[1] > 0)
			pa(stack[0], stack[1], size, operations);
		i++;
	}
}

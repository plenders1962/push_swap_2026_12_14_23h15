/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_medium2.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: plenders <plenders@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 11:14:55 by plenders          #+#    #+#             */
/*   Updated: 2026/12/15 11:14:58 by plenders         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	sort_medium_finale(int *stack_a, int *stack_b,
	int *size, int *operations)
{
	int	i;

	while (size[1] > 0)
	{
		i = indexmax(stack_b, size[1]);
		if (i <= (size[1]) / 2)
		{
			while (i-- > 0)
				rb(stack_b, size, operations);
		}
		else
		{
			while (i++ < size[1])
				rrb(stack_b, size, operations);
		}
		pa(stack_a, stack_b, size, operations);
	}
}

void	sort_medium2(int *stack_a, int *stack_b, int *size, int *operations)
{
	int	chunks;
	int	i;
	int	n;

	n = size[0];
	chunks = chunks_opt(n);
	i = 1;
	while (size[0] > 0)
	{
		while (size[1] < pl_min(n, (i * chunks)))
		{
			if (stack_a[0] < (i * chunks))
				pb(stack_a, stack_b, size, operations);
			else
				ra(stack_a, size, operations);
		}
		i++;
	}
	sort_medium_finale(stack_a, stack_b, size, operations);
}

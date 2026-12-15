/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_utils2.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: plenders <plenders@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 11:13:55 by plenders          #+#    #+#             */
/*   Updated: 2026/12/15 11:14:02 by plenders         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	target_in_a(int *stack_a, int size_a, int value)
{
	int	i;	

	if (value < stack_a[0] && value > stack_a[size_a - 1])
		return (0);
	i = 1;
	while (i < size_a)
	{
		if (value > stack_a[i - 1] && value < stack_a[i])
			return (i);
		i++;
	}
	return (indexmin(stack_a, size_a));
}

int	target_in_b(int *stack_b, int size_b, int value)
{
	int	i;

	if (value > stack_b[0] && value < stack_b[size_b - 1])
		return (0);
	i = 1;
	while (i < size_b)
	{
		if (value < stack_b[i - 1] && value > stack_b[i])
			return (i);
		i++;
	}
	return (indexmax(stack_b, size_b));
}

int	cost_to_top(int index, int size)
{
	if (index <= size / 2)
		return (index);
	return (index - size);
}

int	combined_cost(int cost_a, int cost_b)
{
	int	abs_cost_a;
	int	abs_cost_b;

	abs_cost_a = cost_a;
	if (cost_a < 0)
		abs_cost_a = -cost_a;
	abs_cost_b = cost_b;
	if (cost_b < 0)
		abs_cost_b = -cost_b;
	if (cost_a * cost_b > 0)
	{
		if (abs_cost_a > abs_cost_b)
			return (abs_cost_a);
		return (abs_cost_b);
	}
	return (abs_cost_a + abs_cost_b);
}

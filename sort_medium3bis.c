/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_medium3.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: plenders <plenders@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 11:15:13 by plenders          #+#    #+#             */
/*   Updated: 2026/12/15 11:15:16 by plenders         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	apply_strategy(int *strategy, int **stacks, int *size, int *operations)
{
	int	i;

	i = 0;
	while (i++ < strategy[1])
		rr(stacks[0], stacks[1], size, operations);
	i = 0;
	while (i++ < strategy[2])
		rrr(stacks[0], stacks[1], size, operations);
	i = 0;
	while (i++ < strategy[3])
		ra(stacks[0], size, operations);
	i = 0;
	while (i++ < strategy[4])
		rra(stacks[0], size, operations);
	i = 0;
	while (i++ < strategy[5])
		rb(stacks[1], size, operations);
	i = 0;
	while (i++ < strategy[6])
		rrb(stacks[1], size, operations);
	pa(stacks[0], stacks[1], size, operations);
}

void	define_strategy(int *strategy, int cost_a, int cost_b)
{
	if (cost_a < 0 && cost_b < 0)
	{
		strategy[6] = pl_max(-cost_b + cost_a, 0);
		strategy[4] = pl_max(cost_b - cost_a, 0);
		strategy[2] = pl_min(-cost_a, -cost_b);
	}
	if (cost_a >= 0 && cost_b >= 0)
	{
		strategy[5] = pl_max(cost_b - cost_a, 0);
		strategy[3] = pl_max(cost_a - cost_b, 0);
		strategy[1] = pl_min(cost_a, cost_b);
	}
	if (cost_a >= 0 && cost_b < 0)
	{
		strategy[6] = -cost_b;
		strategy[3] = cost_a;
	}
	if (cost_a < 0 && cost_b >= 0)
	{
		strategy[4] = -cost_a;
		strategy[5] = cost_b;
	}
}

void	push_best_next_b(int index, int **stacks,
	int *size, int *operations)
{
	int	strategy[7];

	strategy[0] = index;
	strategy[1] = 0;
	strategy[2] = 0;
	strategy[3] = 0;
	strategy[4] = 0;
	strategy[5] = 0;
	strategy[6] = 0;
	define_strategy(strategy, cost_to_top(target_in_a(stacks[0], size[0],
				stacks[1][index]), size[0]), cost_to_top(index, size[1]));
	apply_strategy(strategy, stacks, size, operations);
}

int	cost_for_b(int **stacks, int *size, int index_in_b)
{
	int	cost_a;
	int	cost_b;

	cost_b = cost_to_top(index_in_b, size[1]);
	cost_a = cost_to_top(target_in_a(stacks[0], size[0],
				stacks[1][index_in_b]), size[0]);
	return (combined_cost(cost_a, cost_b));
}

int	find_best_next_b(int **stacks, int *size)
{
	int	i;
	int	index_in_b;
	int	min;

	index_in_b = 0;
	min = cost_for_b(stacks, size, 0);
	i = 1;
	while (i < size[1])
	{
		if (cost_for_b(stacks, size, i) < min)
		{
			min = cost_for_b(stacks, size, i);
			index_in_b = i;
		}
		i++;
	}
	return (index_in_b);
}

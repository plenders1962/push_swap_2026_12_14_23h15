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

static int	is_jalon(int value, int k, int init_size_a)
{
	int	i;

	i = 0;
	while (i < k)
	{
		if (value == (i * init_size_a) / k)
			return (1);
		i++;
	}
	return (0);
}

static void	ps_turk_phase_one(int *stack_a, int *stack_b,
	int *size, int *operations)
{
	int	k;
	int	init_size_a;

	if (size[0] < 6)
	{
		sort_simple(stack_a, stack_b, size, operations);
		return ;
	}
	if (JALONS_K == 0)
		k = chunks_opt(size[0]);
	else
		k = JALONS_K;
	if (k > size[0] / 2)
		k = size[0] / 2;
	init_size_a = size[0];
	while (size[0] > k)
	{
		if (is_jalon(stack_a[0], k, init_size_a) == 1)
			ra(stack_a, size, operations);
		else
			pb(stack_a, stack_b, size, operations);
	}
	sort_simple(stack_a, stack_b, size, operations);
}

static void	ps_turk_finish(int *stack, int *size, int *operations)
{
	int	i;
	int	start;

	start = stack[0];
	i = 0;
	while (i <= size[0] / 2)
	{
		if (start < size[0] / 2)
			ra(stack, size, operations);
		else
			rra(stack, size, operations);
		i++;
	}
}

void	sort_medium3(int *stack_a, int *stack_b, int *size, int *operations)
{
	int	*stacks[2];
	int	best_next_b;

	stacks[0] = stack_a;
	stacks[1] = stack_b;
	ps_turk_phase_one(stack_a, stack_b, size, operations);
	while (size[1] > 0)
	{
		best_next_b = find_best_next_b(stacks, size);
		push_best_next_b(best_next_b, stacks, size, operations);
		rr(stack_a, stack_b, size, operations);
		rrr(stack_a, stack_b, size, operations);
	}
	ps_turk_finish(stack_a, size, operations);
	rr(stack_a, stack_b, size, operations);
	rrr(stack_a, stack_b, size, operations);
}

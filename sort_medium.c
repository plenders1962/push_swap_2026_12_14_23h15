/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: esiaudea <esiaudea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 18:21:31 by esiaudea          #+#    #+#             */
/*   Updated: 2026/12/14 15:12:47 by esiaudea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	get_bucket_size(int size)
{
	int	bucket;

	bucket = 1;
	while ((long long)bucket * bucket < size)
		bucket++;
	return (bucket);
}

static void	push_buckets(int *stack_a, int *stack_b,
	int *size, int *operations)
{
	int	bucket;

	bucket = get_bucket_size(size[0]);
	while (size[0] > 0)
	{
		if (stack_a[0] / bucket == size[1] / bucket)
			pb(stack_a, stack_b, size, operations);
		else
			ra(stack_a, size, operations);
	}
}

static void	push_back(int *stack_a, int *stack_b,
	int *size, int *operations)
{
	int	bucket;
	int	count;
	int	index;
	int	i;

	bucket = get_bucket_size(size[1]);
	while (size[1] > 0)
	{
		count = size[1] % bucket;
		if (count == 0)
			count = bucket;
		index = indexmax(stack_b, count);
		i = 0;
		while (i < index)
		{
			rb(stack_b, size, operations);
			i++;
		}
		pa(stack_a, stack_b, size, operations);
		while (i > 0 && size[1] > 1)
		{
			rrb(stack_b, size, operations);
			i--;
		}
	}
}

void	sort_medium(int *stack_a, int *stack_b, int *size, int *operations)
{
	if (size[0] < 2)
		return ;
	push_buckets(stack_a, stack_b, size, operations);
	push_back(stack_a, stack_b, size, operations);
}

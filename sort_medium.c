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

// static int	get_bucket_size(int size)
// {
// 	int	bucket;

// 	bucket = 1;
// 	while ((long long)bucket * bucket < size)
// 		bucket++;
// 	return (bucket);
// }

// static void	push_buckets(int *stack_a, int *stack_b, int *size, int *operations)
// {
// 	int	bucket;

// 	bucket = get_bucket_size(size[0]);
// 	while (size[0] > 0)
// 	{
// 		if (stack_a[0] / bucket == size[1] / bucket)
// 			pb(stack_a, stack_b, size, operations);
// 		else
// 			ra(stack_a, size, operations);
// 	}
// }

// static void	push_back(int *stack_a, int *stack_b, int *size, int *operations)
// {
// 	int	bucket;
// 	int	count;
// 	int	index;
// 	int	i;

// 	bucket = get_bucket_size(size[1]);
// 	while (size[1] > 0)
// 	{
// 		count = size[1] % bucket;
// 		if (count == 0)
// 			count = bucket;
// 		index = indexmax(stack_b, count);
// 		i = 0;
// 		while (i < index)
// 		{
// 			rb(stack_b, size, operations);
// 			i++;
// 		}
// 		pa(stack_a, stack_b, size, operations);
// 		while (i > 0 && size[1] > 1)
// 		{
// 			rrb(stack_b, size, operations);
// 			i--;
// 		}
// 	}
// }

// void	sort_medium(int *stack_a, int *stack_b, int *size, int *operations)
// {
// 	if (size[0] < 2)
// 		return ;
// 	push_buckets(stack_a, stack_b, size, operations);
// 	push_back(stack_a, stack_b, size, operations);
// }

int	chunks_opt(int size)
{
	int	i;

	i = 0;
	while (i * i <= size)
		i++;
	return (i - 1);
}

static int	pl_min(int a, int b)
{
	if (a <= b)
		return (a);
	return (b);
}

static int	pl_max(int a, int b)
{
	if (a >= b)
		return (a);
	return (b);
}

// static void	sort_medium_finale(int *stack_a, int *stack_b, int *size, int *operations)
// {
// 	int	i;

// 	while (size[1] > 0)
// 	{
// 		i = indexmax(stack_b, size[1]);
// 		if (i <= (size[1]) / 2)
// 		{
// 			while (i-- > 0)
// 				rb(stack_b, size, operations);
// 		}
// 		else
// 		{
// 			while (i++ < size[1])
// 				rrb(stack_b, size, operations);
// 		}
// 		pa(stack_a, stack_b, size, operations);
// 	}
// }

// void	sort_medium(int *stack_a, int *stack_b, int *size, int *operations)
// {
// 	int	chunks;
// 	int	i;
// 	int	n;

// 	n = size[0];
// 	chunks = chunks_opt(n);
// 	i = 1;
// 	while (size[0] > 0)
// 	{
// 		while (size[1] < pl_min(n, (i * chunks)))
// 		{
// 			if (stack_a[0] < (i * chunks))
// 				pb(stack_a, stack_b, size, operations);
// 			else
// 				ra(stack_a, size, operations);
// 		}
// 		i++;
// 	}
// 	sort_medium_finale(stack_a, stack_b, size, operations);
// 	//write(1, "medium algorithm\n", 17);
// }

static int	is_jalon(int value, int k, int init_size_a)
{
	int	i;
	
	i = 0;
	while (i < k )
	{
		if (value == (i * init_size_a) / k)
			return(1);
		i++;
	}
	return (0);
}

void	ps_turk_phase_one(int *stack_a, int *stack_b, int *size, int *operations)
{
	int	k;
	int	init_size_a;
	
	if (size[0] < 6) //rajouter ailleurs le cas specifique n < 6 (3 et 5 special cases) 
	{
		sort_simple(stack_a, stack_b, size, operations);
		printf_stacks(stack_a, stack_b, size);
		return ;
	}
	if (JALONS_K == 0) // rajouter -DJALONS_K=2 par exemple, ou 3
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
	printf_stacks(stack_a, stack_b, size);
	printf("Size of stack_a %d, size of stack_b %d\n", size[0], size[1]);
}

void	apply_strategy(int *strategy, int **stacks, int *size, int *operations)
{
	int i;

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

void	push_best_next_b(int index_in_b, int **stacks, int *size, int *operations)
{
	int	strategy[7];

	strategy[0] = index_in_b;
	strategy[1] = 0;
	strategy[2] = 0;
	strategy[3] = 0;
	strategy[4] = 0;
	strategy[5] = 0;
	strategy[6] = 0;
	define_strategy(strategy, cost_to_top(target_in_a(stacks[0], size[0], stacks[1][index_in_b]), size[0]), cost_to_top(index_in_b, size[1]));
	apply_strategy(strategy, stacks, size, operations);
}

int	cost_for_b(int **stacks, int *size, int index_in_b)
{
	int	cost_a;
	int	cost_b;
	
	cost_b = cost_to_top(index_in_b, size[1]);
	cost_a = cost_to_top(target_in_a(stacks[0], size[0], stacks[1][index_in_b]), size[0]);
	return (combined_cost(cost_a, cost_b));
}

int	find_best_next_b(int **stacks, int *size)
{   // permet de trouver le prochain element de B a bouger dans A
	int	i;
	int index_in_b;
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
	return(index_in_b);
}

void	ps_turk_finish(int *stack, int *size, int *operations)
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

void	sort_medium(int *stack_a, int *stack_b, int *size, int *operations)
{
	int *stacks[2];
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
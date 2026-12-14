/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_complex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: esiaudea <esiaudea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 18:21:27 by esiaudea          #+#    #+#             */
/*   Updated: 2026/12/14 21:14:14 by esiaudea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	quick_b(int **stack, int *size, int *operations, int count);

static int	check_sort(int **stack, int *size, int *operations, int count)
{
	if (count >= 0)
	{
		if (count <= 1 || wrong_sort(stack[0], count) == 0)
			return (1);
		if (count == 2)
		{
			sa(stack[0], size, operations);
			return (1);
		}
		return (0);
	}
	count = -count;
	if (count == 2 && stack[1][0] < stack[1][1])
		sb(stack[1], size, operations);
	if (wrong_sort(stack[1], count) == count - 1)
	{
		while (count-- > 0)
			pa(stack[0], stack[1], size, operations);
		return (1);
	}
	return (0);
}

static void	quick_a(int **stack, int *size, int *operations, int count)
{
	int	pivot;
	int	target_size;
	int	rotations;
	int	remain;

	if (check_sort(stack, size, operations, count) == 1)
		return ;
	pivot = stack[0][indexmin(stack[0], count)] + count / 2;
	target_size = size[0] - count / 2;
	rotations = 0;
	remain = (size[0] > count);
	while (size[0] > target_size)
	{
		if (stack[0][0] < pivot)
			pb(stack[0], stack[1], size, operations);
		else
		{
			ra(stack[0], size, operations);
			rotations++;
		}
	}
	while (remain && rotations-- > 0)
		rra(stack[0], size, operations);
	quick_a(stack, size, operations, count - count / 2);
	quick_b(stack, size, operations, count / 2);
}

static void	quick_b(int **stack, int *size, int *operations, int count)
{
	int	pivot;
	int	target_size;
	int	rotations;
	int	remain;

	if (check_sort(stack, size, operations, -count) == 1)
		return ;
	pivot = stack[1][indexmin(stack[1], count)] + count / 2;
	target_size = size[1] - (count - count / 2);
	rotations = 0;
	remain = (size[1] > count);
	while (size[1] > target_size)
	{
		if (stack[1][0] >= pivot)
			pa(stack[0], stack[1], size, operations);
		else
		{
			rb(stack[1], size, operations);
			rotations++;
		}
	}
	while (remain && rotations-- > 0)
		rrb(stack[1], size, operations);
	quick_a(stack, size, operations, count - count / 2);
	quick_b(stack, size, operations, count / 2);
}

void	sort_complex(int **stack, int *size, int *operations)
{
	quick_a(stack, size, operations, size[0]);
}

// int	nbr_of_digits(int size)
// {
// 	int	p;

// 	p = 0;
// 	while ((1 << p) < size)
// 		p++;
// 	return (p);
// }

// void	sort_complex(int **stack, int *size, int *operations)
// {
// 	int	i;
// 	int	size_a;
// 	int	p;
// 	int	k;
	
// 	size_a = size[0];
// 	p = nbr_of_digits(size_a);
// 	i = 0;
// 	while (i < p)
// 	{
// 		k = 0;
// 		while (k < size_a)
// 		{
// 			if (((stack[0][0] >> i) & 1) == 0)
// 			{
// 				pb(stack[0], stack[1], size, operations);
// 			}
// 			else
// 			{
// 				ra(stack[0], size, operations);
// 			}
// 			k++;
// 		}
// 		while (size[1] > 0)
// 		{
// 			pa(stack[0], stack[1], size, operations);
// 		}
// 		i++;
// 	}		
// }


/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_simple.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: esiaudea <esiaudea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 15:02:04 by esiaudea          #+#    #+#             */
/*   Updated: 2026/12/14 23:29:52 by plenders         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"


void	sort_simple(int *stack_a, int *stack_b, int *size, int *operations)
{
	int	index;

	while (size[0] > 1)
	{
		index = indexmin(stack_a, size[0]);
		if (index <= size[0] / 2)
		{
			while (index > 0)
			{
				ra(stack_a, size, operations);
				index--;
			}
		}
		else 
		{
			while (index < size[0])
			{
				rra(stack_a, size, operations);
				index++;
			}
		}
		pb(stack_a, stack_b, size, operations);
	}
	while (size[1] > 0)
		pa(stack_a, stack_b, size, operations);
}

// void	sort_simple(int *stack_a, int *size, int *operations)
// {
// 	int	i;
// 	int	j;

// 	i = 0;
// 	while (i < size[0] - 1)
// 	{
// 		j = 0;
// 		while (j < size[0] - i - 1)
// 		{
// 			if (stack_a[0] > stack_a[1])
// 				sa(stack_a, size, operations);
// 			ra(stack_a, size, operations);
// 			j++;
// 		}
// 		ra(stack_a, size, operations);
// 		i++;
// 	}
// }

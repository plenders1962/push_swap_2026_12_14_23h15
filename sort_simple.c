/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_simple.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: esiaudea <esiaudea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 15:02:04 by esiaudea          #+#    #+#             */
/*   Updated: 2026/12/14 15:13:11 by esiaudea         ###   ########.fr       */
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

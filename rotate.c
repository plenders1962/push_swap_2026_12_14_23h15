/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: esiaudea <esiaudea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 09:45:36 by esiaudea          #+#    #+#             */
/*   Updated: 2026/12/10 12:48:33 by esiaudea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	rotate(int *stack, int size)
{
	int	tmp;

	if (size < 2)
		return ;
	tmp = stack[0];
	while (size > 1)
	{
		stack[0] = stack[1];
		stack++;
		size--;
	}
	stack[0] = tmp;
}

void	ra(int *stack_a, int *size, int *operations)
{
	rotate(stack_a, size[0]);
	put_operation(operations, 5);
}

void	rb(int *stack_b, int *size, int *operations)
{
	rotate(stack_b, size[1]);
	put_operation(operations, 6);
}

void	rr(int *stack_a, int *stack_b, int *size, int *operations)
{
	rotate(stack_a, size[0]);
	rotate(stack_b, size[1]);
	put_operation(operations, 7);
}

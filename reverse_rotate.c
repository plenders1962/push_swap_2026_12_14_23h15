/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: esiaudea <esiaudea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 09:45:36 by esiaudea          #+#    #+#             */
/*   Updated: 2026/12/14 13:53:40 by esiaudea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	reverse_rotate(int *stack, int size)
{
	int	tmp;

	if (size < 2)
		return ;
	size--;
	tmp = stack[size];
	while (size > 0)
	{
		stack[size] = stack[size - 1];
		size--;
	}
	stack[0] = tmp;
}

void	rra(int *stack_a, int *size, int *operations)
{
	reverse_rotate(stack_a, size[0]);
	put_operation(operations, 8);
}

void	rrb(int *stack_b, int *size, int *operations)
{
	reverse_rotate(stack_b, size[1]);
	put_operation(operations, 9);
}

void	rrr(int *stack_a, int *stack_b, int *size, int *operations)
{
	reverse_rotate(stack_a, size[0]);
	reverse_rotate(stack_b, size[1]);
	put_operation(operations, 10);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: esiaudea <esiaudea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 09:06:38 by esiaudea          #+#    #+#             */
/*   Updated: 2026/12/10 09:44:17 by esiaudea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	swap(int *stack, int size)
{
	int	tmp;

	if (size < 2)
		return ;
	tmp = stack[0];
	stack[0] = stack[1];
	stack[1] = tmp;
}

void	sa(int *stack_a, int *size, int *operations)
{
	swap(stack_a, size[0]);
	put_operation(operations, 0);
}

void	sb(int *stack_b, int *size, int *operations)
{
	swap(stack_b, size[1]);
	put_operation(operations, 1);
}

void	ss(int *stack_a, int *stack_b, int *size, int *operations)
{
	swap(stack_a, size[0]);
	swap(stack_b, size[1]);
	put_operation(operations, 2);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: esiaudea <esiaudea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 10:46:48 by esiaudea          #+#    #+#             */
/*   Updated: 2026/12/14 13:55:52 by esiaudea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	push(int *src, int *dst, int *size_src, int *size_dst)
{
	int	i;

	if (*size_src == 0)
		return ;
	i = *size_dst;
	while (i > 0)
	{
		dst[i] = dst[i - 1];
		i--;
	}
	dst[0] = src[0];
	(*size_dst)++;
	i = 0;
	while (i < *size_src - 1)
	{
		src[i] = src[i + 1];
		i++;
	}
	(*size_src)--;
}

void	pa(int *stack_a, int *stack_b, int *size, int *operations)
{
	push(stack_b, stack_a, &size[1], &size[0]);
	put_operation(operations, 3);
}

void	pb(int *stack_a, int *stack_b, int *size, int *operations)
{
	push(stack_a, stack_b, &size[0], &size[1]);
	put_operation(operations, 4);
}

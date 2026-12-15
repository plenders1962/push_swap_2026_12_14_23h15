/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: esiaudea <esiaudea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 13:49:56 by esiaudea          #+#    #+#             */
/*   Updated: 2026/12/14 17:42:27 by esiaudea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	indexmin(int *stack, int size)
{
	int	min;
	int	index;
	int	i;

	if (size == 0)
		return (-1);
	if (size == 1)
		return (0);
	min = stack[0];
	index = 0;
	i = 1;
	while (i < size)
	{
		if (stack[i] < min)
		{
			min = stack[i];
			index = i;
		}
		i++;
	}
	return (index);
}

int	indexmax(int *stack, int size)
{
	int	max;
	int	index;
	int	i;

	if (size == 0)
		return (-1);
	if (size == 1)
		return (0);
	max = stack[0];
	index = 0;
	i = 1;
	while (i < size)
	{
		if (stack[i] > max)
		{
			max = stack[i];
			index = i;
		}
		i++;
	}
	return (index);
}

int	wrong_sort(int *stack, int size)
{
	int	i;
	int	wrong_order;

	wrong_order = 0;
	i = 0;
	while (i < size - 1)
	{
		if (stack[i] > stack[i + 1])
			wrong_order++;
		i++;
	}
	return (wrong_order);
}

void	printf_stacks(int *stack_a, int *stack_b, int *size)
{
	int	i;
	int	size_a;
	int	size_b;

	size_a = size[0];
	size_b = size[1];
	if (size_a == 0)
		printf("stack_a is empty");
	else
		printf("stack_a : ");
	i = 0;
	while (i++ < size_a)
		printf("%d ", stack_a[i - 1]);
	if (size[1] == 0)
		printf("stack_b is empty");
	else
		printf("stack_b : ");
	i = 0;
	while (i++ < size_b)
		printf("%d ", stack_b[i - 1]);
	printf("\n");
}

void	printf_stack(int *stack, int size)
{
	int	i;

	if (size == 0)
		printf("stack is empty");
	else
		printf("stack : ");
	i = 0;
	while (i < size)
	{
		printf("%d ", stack[i]);
		i++;
	}
	printf("\n");
}

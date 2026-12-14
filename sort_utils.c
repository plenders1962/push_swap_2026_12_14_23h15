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
	int min;
	int index;
	int i;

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
	int max;
	int index;
	int i;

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

void    printf_stacks(int *stack_a, int *stack_b, int *size)
{
	int i;
	int size_a;
	int size_b;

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

void    printf_stack(int *stack, int size)
{
	int i;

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

int cost_to_top(int index, int size)
{
	if (index <= size / 2)
		return (index);
	return (index - size);
}

int target_in_a(int *stack_a, int size_a, int value) // quand stack_a triee ordre croissant mais pas en place
{
	int i; // indice du plus petit élément > value
	
	if (value < stack_a[0] && value > stack_a[size_a - 1])
		return (0);
	i = 1;
	while (i < size_a)
	{
		if (value > stack_a[i - 1] && value < stack_a[i])
			return (i);
		i++;
	}
	return(indexmin(stack_a, size_a));
}

int target_in_b(int *stack_b, int size_b, int value) // quand stack_b triee et decroissante
{
	int i; // indice du plus grand élément < value
	
	if (value > stack_b[0] && value < stack_b[size_b - 1])
		return (0);
	i = 1;
	while (i < size_b)
	{
		if (value < stack_b[i - 1] && value > stack_b[i])
			return (i);
		i++;
	}
	return(indexmax(stack_b, size_b));
}

int combined_cost(int cost_a, int cost_b)
{
	int abs_cost_a;
	int abs_cost_b;

	abs_cost_a = cost_a;
	if (cost_a < 0)
		abs_cost_a = -cost_a;
	abs_cost_b = cost_b; 
	if (cost_b < 0)
		abs_cost_b = -cost_b;
	if (cost_a * cost_b > 0)
	{
		if (abs_cost_a > abs_cost_b)
			return (abs_cost_a);
		return (abs_cost_b);
	}
	return (abs_cost_a + abs_cost_b);
}

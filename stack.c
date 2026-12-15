/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: esiaudea <esiaudea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 18:09:15 by esiaudea          #+#    #+#             */
/*   Updated: 2026/12/14 14:15:18 by esiaudea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	*init_stack(int size)
{
	if (size <= 0)
		return (NULL);
	return (malloc(sizeof(int) * size));
}

int	check_duplicates(int *stack, int count)
{
	int	i;
	int	j;

	i = 0;
	while (i < count)
	{
		j = i + 1;
		while (j < count)
		{
			if (stack[i] == stack[j])
				return (-1);
			j++;
		}
		i++;
	}
	return (0);
}

int	normalize_stack(int *stack, int size)
{
	int	*aux;
	int	i;
	int	j;
	int	count;

	if (size == 0)
		return (0);
	aux = malloc(sizeof(int) * size);
	if (!aux)
		return (-1);
	i = 0;
	while (i < size)
	{
		j = 0;
		count = 0;
		while (j < size)
		{
			if (stack[i] > stack[j++])
				count++;
		}
		aux[i++] = count;
	}
	ft_memcpy(stack, aux, sizeof(int) * size);
	free(aux);
	return (0);
}

void	free_stacks(int *stack_a, int *stack_b)
{
	free(stack_a);
	free(stack_b);
}

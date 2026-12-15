/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_utils2.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: plenders <plenders@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 11:13:55 by plenders          #+#    #+#             */
/*   Updated: 2026/12/15 11:14:02 by plenders         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	chunks_opt(int size)
{
	int	i;

	i = 0;
	while (i * i <= size)
		i++;
	return (i - 1);
}

int	pl_min(int a, int b)
{
	if (a <= b)
		return (a);
	return (b);
}

int	pl_max(int a, int b)
{
	if (a >= b)
		return (a);
	return (b);
}

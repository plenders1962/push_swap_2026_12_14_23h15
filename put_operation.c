/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   put_operation.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: esiaudea <esiaudea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 09:36:29 by esiaudea          #+#    #+#             */
/*   Updated: 2026/12/10 10:51:34 by esiaudea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	put_operation(int *operations, int index)
{
	char	*names[11];

	names[0] = "sa\n";
	names[1] = "sb\n";
	names[2] = "ss\n";
	names[3] = "pa\n";
	names[4] = "pb\n";
	names[5] = "ra\n";
	names[6] = "rb\n";
	names[7] = "rr\n";
	names[8] = "rra\n";
	names[9] = "rrb\n";
	names[10] = "rrr\n";
	if (index < 0 || index > 10)
		return ;
	operations[index]++;
	write(1, names[index], ft_strlen(names[index]));
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: esiaudea <esiaudea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 19:59:48 by esiaudea          #+#    #+#             */
/*   Updated: 2026/12/14 17:45:28 by esiaudea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	bench_disorder(double score)
{
	int	percent;

	percent = (int)(score * 10000 + 0.5);
	ft_putstr_fd("[bench] disorder: ", 2);
	ft_putnbr_fd(percent / 100, 2);
	ft_putchar_fd('.', 2);
	if (percent % 100 < 10)
		ft_putchar_fd('0', 2);
	ft_putnbr_fd(percent % 100, 2);
	ft_putstr_fd("%\n", 2);
}

static void	bench_strategy(int strategy, int adaptive)
{
	ft_putstr_fd("[bench] strategy: ", 2);
	if (adaptive)
		ft_putstr_fd("Adaptive / ", 2);
	else if (strategy == 1)
		ft_putstr_fd("Simple / ", 2);
	else if (strategy == 2)
		ft_putstr_fd("Medium / ", 2);
	else if (strategy == 3)
		ft_putstr_fd("Complex / ", 2);
	if (strategy == 1)
		ft_putstr_fd("O(n²)\n", 2);
	else if (strategy == 2)
		ft_putstr_fd("O(n√n)\n", 2);
	else if (strategy == 3)
		ft_putstr_fd("O(n log n)\n", 2);
}

static void	bench_count(char *name, int count)
{
	ft_putstr_fd(name, 2);
	ft_putnbr_fd(count, 2);
}

static void	bench_operations(int *operations)
{
	bench_count("[bench] sa: ", operations[0]);
	bench_count(" sb: ", operations[1]);
	bench_count(" ss: ", operations[2]);
	bench_count(" pa: ", operations[3]);
	bench_count(" pb: ", operations[4]);
	ft_putchar_fd('\n', 2);
	bench_count("[bench] ra: ", operations[5]);
	bench_count(" rb: ", operations[6]);
	bench_count(" rr: ", operations[7]);
	bench_count(" rra: ", operations[8]);
	bench_count(" rrb: ", operations[9]);
	bench_count(" rrr: ", operations[10]);
	ft_putchar_fd('\n', 2);
}

void	print_bench(double score, int strategy, int adaptive, int *operations)
{
	int	i;
	int	total;

	i = 0;
	total = 0;
	while (i < 11)
	{
		total += operations[i];
		i++;
	}
	bench_disorder(score);
	bench_strategy(strategy, adaptive);
	bench_count("[bench] total_ops: ", total);
	ft_putchar_fd('\n', 2);
	bench_operations(operations);
}

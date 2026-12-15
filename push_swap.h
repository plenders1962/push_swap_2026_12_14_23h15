/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: esiaudea <esiaudea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 14:50:36 by esiaudea          #+#    #+#             */
/*   Updated: 2026/12/14 17:44:09 by esiaudea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# ifndef JALONS_K
#  define JALONS_K 0
# endif

# include "libft/libft.h"
# include <limits.h>
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

int		*init_stack(int size);
int		check_duplicates(int *stack, int count);
int		normalize_stack(int *stack, int size);
void	free_stacks(int *stack_a, int *stack_b);

int		parse_options(int argc, char **argv, int *options);
int		count_numbers(char **argv);
int		parse_numbers(char **argv, int *stack_a, int count);

double	disorder(int *tab, int count);
int		complexity_type(double disorder, int *options);

void	sort_simple(int *stack_a, int *stack_b, int *size, int *operations);
void	sort_simple2(int *stack_a, int *stack_b, int *size, int *operations);

void	sort_medium(int *stack_a, int *stack_b, int *size, int *operations);
void	sort_medium2(int *stack_a, int *stack_b, int *size, int *operations);
void	sort_medium3(int *stack_a, int *stack_b, int *size, int *operations);

void	sort_complex(int **stack, int *size, int *operations);
void	sort_complex2(int **stack, int *size, int *operations);

int		indexmin(int *stack, int size);
int		indexmax(int *stack, int size);
int		wrong_sort(int *stack, int size);
void	printf_stacks(int *stack_a, int *stack_b, int *size);
void	printf_stack(int *stack, int size);
int		cost_to_top(int index, int size);
int		target_in_a(int *stack_a, int size_a, int value);
int		target_in_b(int *stack_b, int size_b, int value);
int		combined_cost(int cost_a, int cost_b);
int		chunks_opt(int size);
int		pl_min(int a, int b);
int		pl_max(int a, int b);
void	apply_strategy(int *strategy, int **stacks, int *size, int *operations);
void	define_strategy(int *strategy, int cost_a, int cost_b);
void	push_best_next_b(int index_in_b,
			int **stacks, int *size, int *operations);
int		cost_for_b(int **stacks, int *size, int index_in_b);
int		find_best_next_b(int **stacks, int *size);

void	sa(int *stack_a, int *size, int *operations);
void	sb(int *stack_b, int *size, int *operations);
void	ss(int *stack_a, int *stack_b, int *size, int *operations);

void	ra(int *stack_a, int *size, int *operations);
void	rb(int *stack_b, int *size, int *operations);
void	rr(int *stack_a, int *stack_b, int *size, int *operations);

void	pa(int *stack_a, int *stack_b, int *size, int *operations);
void	pb(int *stack_a, int *stack_b, int *size, int *operations);

void	rra(int *stack_a, int *size, int *operations);
void	rrb(int *stack_b, int *size, int *operations);
void	rrr(int *stack_a, int *stack_b, int *size, int *operations);

void	put_operation(int *operations, int index);

void	print_bench(double score, int strategy, int adaptive, int *operations);

#endif
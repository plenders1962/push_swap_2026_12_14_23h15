/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: esiaudea <esiaudea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 14:41:57 by esiaudea          #+#    #+#             */
/*   Updated: 2026/12/14 15:40:44 by esiaudea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	init_variables(int *size, int *options, int *operations)
{
	int	i;

	size[0] = 0;
	size[1] = 0;
	options[0] = 0;
	options[1] = 0;
	i = 0;
	while (i < 11)
	{
		operations[i] = 0;
		i++;
	}
}

static int	print_error(int *stack_a, int *stack_b)
{
	free_stacks(stack_a, stack_b);
	ft_putstr_fd("Error\n", 2);
	return (-1);
}

static int	init_parsing(int argc, char **argv, int **stack, int *options)
{
	int	count;
	int	index;

	index = parse_options(argc, argv, options);
	if (index == -1)
		return (print_error(NULL, NULL));
	count = count_numbers(argv + index);
	stack[0] = init_stack(count);
	stack[1] = init_stack(count);
	if (!stack[0] || !stack[1])
		return (print_error(stack[0], stack[1]));
	if (parse_numbers(argv + index, stack[0], count) == -1)
		return (print_error(stack[0], stack[1]));
	if (check_duplicates(stack[0], count) == -1)
		return (print_error(stack[0], stack[1]));
	if (normalize_stack(stack[0], count) == -1)
		return (print_error(stack[0], stack[1]));
	return (count);
}

static void	init_sort(int **stack, int *size, int *options, int *operations)
{
	double	score;
	int		adaptive;

	score = disorder(stack[0], size[0]);
	adaptive = (options[0] == 0);
	complexity_type(score, options);
	if (options[0] == 1)
		sort_simple(stack[0], stack[1], size, operations);
	else if (options[0] == 2)
		sort_medium(stack[0], stack[1], size, operations);
	else if (options[0] == 3)
		sort_complex(stack, size, operations);
	if (options[1] == 1)
		print_bench(score, options[0], adaptive, operations);
}
// static void	print_stack(int **stack, int *size)
// {
// 	int	i;

// 	i = 0;
// 	fprintf(stderr, "\n    A           B\n");
// 	fprintf(stderr, "---------   ---------\n");
// 	while (i < size[0] || i < size[1])
// 	{
// 		if (i < size[0])
// 			fprintf(stderr, "%9d   ", stack[0][i]);
// 		else
// 			fprintf(stderr, "            ");
// 		if (i < size[1])
// 			fprintf(stderr, "%9d", stack[1][i]);
// 		fprintf(stderr, "\n");
// 		i++;
// 	}
// 	fprintf(stderr, "---------   ---------\n");
// 	fprintf(stderr, "size A: %d   size B: %d\n\n", size[0], size[1]);
// }

int	main(int argc, char **argv)
{
	int	*stack[2];
	int	size[2];
	int	options[2];
	int	operations[11];
	int	count;

	if (argc < 2)
		return (0);
	init_variables(size, options, operations);
	count = init_parsing(argc, argv, stack, options);
	if (count == -1)
		return (1);
	size[0] = count;
	// print_stack(stack, size);
	init_sort(stack, size, options, operations);
	// print_stack(stack, size);
	free_stacks(stack[0], stack[1]);
	return (0);
}

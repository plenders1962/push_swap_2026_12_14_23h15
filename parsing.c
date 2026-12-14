/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: esiaudea <esiaudea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 09:06:55 by esiaudea          #+#    #+#             */
/*   Updated: 2026/12/10 09:06:56 by esiaudea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	is_valid_number(char *str)
{
	long long	value;
	int			sign;
	int			i;

	i = 0;
	value = 0;
	sign = 1;
	if (str[0] == '-')
		sign = -1;
	if (str[0] == '-' || str[0] == '+')
		i = 1;
	if (str[i] == '\0')
		return (0);
	while (str[i] != '\0')
	{
		if (ft_isdigit(str[i]) == 0)
			return (0);
		value = value * 10 + (str[i] - '0');
		if (value * sign > INT_MAX)
			return (0);
		if (value * sign < INT_MIN)
			return (0);
		i++;
	}
	return (1);
}


int	parse_options(int argc, char **argv, int *options)
{
	int	i;

	i = 1;
	while (i < argc && argv[i][0] == '-' && argv[i][1] == '-')
	{
		if (ft_strncmp(argv[i], "--adaptive", 11) == 0)
			options[0] = 0;
		else if (ft_strncmp(argv[i], "--simple", 9) == 0)
			options[0] = 1;
		else if (ft_strncmp(argv[i], "--medium", 9) == 0)
			options[0] = 2;
		else if (ft_strncmp(argv[i], "--complex", 10) == 0)
			options[0] = 3;
		else if (ft_strncmp(argv[i], "--bench", 8) == 0)
			options[1] = 1;
		else
			return (-1);
		i++;
	}
	return (i);
}

int	count_numbers(char **argv)
{
	int	i;
	int	j;
	int	count;

	i = 0;
	count = 0;
	while (argv[i])
	{
		j = 0;
		while (argv[i][j])
		{
			if (argv[i][j] != ' ' && (j == 0 || argv[i][j - 1] == ' '))
				count++;
			j++;
		}
		i++;
	}
	return (count);
}

static int	convert_numbers(char **numbers, int *stack_a, int index)
{
	int	i;
	int	status;

	i = 0;
	status = 0;
	if (numbers[0] == NULL)
		status = -1;
	while (numbers[i] != NULL)
	{
		if (is_valid_number(numbers[i]) == 1)
		{
			stack_a[index] = ft_atoi(numbers[i]);
			index++;
		}
		else
			status = -1;
		free(numbers[i]);
		i++;
	}
	free(numbers);
	if (status == -1)
		return (-1);
	return (index);
}


int	parse_numbers(char **argv, int *stack_a, int count)
{
	char	**numbers;
	int		i;
	int		index;

	i = 0;
	index = 0;
	while (argv[i] != NULL)
	{
		numbers = ft_split(argv[i], ' ');
		if (numbers == NULL)
			return (-1);
		index = convert_numbers(numbers, stack_a, index);
		if (index == -1)
			return (-1);
		i++;
	}
	if (index != count)
		return (-1);
	return (0);
}


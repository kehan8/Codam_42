/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   input_validation.c                                 :+:    :+:            */
/*                                                     +:+                    */
/*   By: anonymous <anonymous@student.codam.nl>       +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/02/24 05:16:00 by anonymous     #+#    #+#                 */
/*   Updated: 2025/02/24 05:16:00 by anonymous     ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	is_valid_number(char *str)
{
	int	i;

	i = 0;
	if (!str || !str[0])
		return (0);
	if (ft_issign(str[i]))
		i++;
	if (!str[i])
		return (0);
	while (str[i])
	{
		if (!ft_isdigit(str[i]))
			return (0);
		i++;
	}
	return (1);
}

static int	is_within_limits(char *str)
{
	long	num;

	num = ft_atol(str);
	return (num >= INT_MIN && num <= INT_MAX);
}

static void	free_split(char **split)
{
	int	i;

	i = 0;
	while (split[i])
	{
		free(split[i]);
		i++;
	}
	free(split);
}

static int	process_numbers(char **numbers, t_stack *stack, int argc)
{
	int		i;
	long	num;

	i = 0;
	while (numbers[i])
	{
		if (!is_valid_number(numbers[i]) || !is_within_limits(numbers[i]))
		{
			if (argc == 2)
				free_split(numbers);
			return (0);
		}
		num = ft_atol(numbers[i]);
		if (!add_to_stack(stack, (int)num))
		{
			if (argc == 2)
				free_split(numbers);
			return (0);
		}
		i++;
	}
	if (argc == 2)
		free_split(numbers);
	return (1);
}

int	parse_input(int argc, char **argv, t_stack *stack)
{
	char	**numbers;

	if (argc == 2)
	{
		numbers = ft_split(argv[1], ' ');
		if (!numbers)
			return (0);
	}
	else
		numbers = argv + 1;
	return (process_numbers(numbers, stack, argc));
}

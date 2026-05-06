/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   checker.c                                          :+:    :+:            */
/*                                                     +:+                    */
/*   By: anonymous <anonymous@student.codam.nl>       +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/02/24 05:02:18 by anonymous     #+#    #+#                 */
/*   Updated: 2025/02/24 05:02:18 by anonymous     ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

static int	is_stack_empty(t_stack *stack)
{
	return (stack->size == 0);
}

static int	is_valid_operation(char *line)
{
	return (!ft_strncmp(line, "sa\n", 3) || !ft_strncmp(line, "sb\n", 3)
		|| !ft_strncmp(line, "ss\n", 3) || !ft_strncmp(line, "pa\n", 3)
		|| !ft_strncmp(line, "pb\n", 3) || !ft_strncmp(line, "ra\n", 3)
		|| !ft_strncmp(line, "rb\n", 3) || !ft_strncmp(line, "rr\n", 3)
		|| !ft_strncmp(line, "rra\n", 4) || !ft_strncmp(line, "rrb\n", 4)
		|| !ft_strncmp(line, "rrr\n", 4));
}

void	execute_instructions(t_stack *stack_a, t_stack *stack_b)
{
	char	*line;

	while (1)
	{
		line = get_next_line(0);
		if (!line)
			break ;
		if (!is_valid_operation(line))
		{
			free(line);
			free_stack(stack_a);
			free_stack(stack_b);
			error_exit();
		}
		if (!execute_operation(stack_a, stack_b, line))
		{
			free(line);
			free_stack(stack_a);
			free_stack(stack_b);
			error_exit();
		}
		free(line);
	}
}

int	execute_operation(t_stack *stack_a, t_stack *stack_b, char *line)
{
	if (!ft_strncmp(line, "sa\n", 3))
		sa(stack_a);
	else if (!ft_strncmp(line, "sb\n", 3))
		sb(stack_b);
	else if (!ft_strncmp(line, "ss\n", 3))
		ss(stack_a, stack_b);
	else if (!ft_strncmp(line, "pa\n", 3))
		pa(stack_a, stack_b);
	else if (!ft_strncmp(line, "pb\n", 3))
		pb(stack_a, stack_b);
	else if (!ft_strncmp(line, "ra\n", 3))
		ra(stack_a);
	else if (!ft_strncmp(line, "rb\n", 3))
		rb(stack_b);
	else if (!ft_strncmp(line, "rr\n", 3))
		rr(stack_a, stack_b);
	else if (!ft_strncmp(line, "rra\n", 4))
		rra(stack_a);
	else if (!ft_strncmp(line, "rrb\n", 4))
		rrb(stack_b);
	else if (!ft_strncmp(line, "rrr\n", 4))
		rrr(stack_a, stack_b);
	else
		return (0);
	return (1);
}

int	main(int argc, char **argv)
{
	t_stack	*stack_a;
	t_stack	*stack_b;

	if (argc < 2)
		return (0);
	stack_a = create_stack();
	stack_b = create_stack();
	if (!stack_a || !stack_b)
		error_exit();
	if (!parse_input(argc, argv, stack_a))
	{
		free_stack(stack_a);
		free_stack(stack_b);
		error_exit();
	}
	execute_instructions(stack_a, stack_b);
	if (is_stack_sorted(stack_a) && is_stack_empty(stack_b))
		ft_printf("OK\n");
	else
		ft_printf("KO\n");
	free_stack(stack_a);
	free_stack(stack_b);
	return (0);
}

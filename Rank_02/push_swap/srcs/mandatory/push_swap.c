/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   push_swap.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: kdavet <kdavet@student.codam.nl>             +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/02/11 18:24:39 by kdavet        #+#    #+#                 */
/*   Updated: 2025/02/25 07:37:02 by anonymous     ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	is_sorted(t_stack *stack)
{
	t_node	*current;

	if (!stack || !stack->head)
		return (1);
	current = stack->head;
	while (current->next)
	{
		if (current->value > current->next->value)
			return (0);
		current = current->next;
	}
	return (1);
}

static int	init_stacks(t_stack **stack_a, t_stack **stack_b,
	int argc, char **argv)
{
	*stack_a = create_stack();
	*stack_b = create_stack();
	if (!*stack_a || !*stack_b)
		return (0);
	if (!parse_input(argc, argv, *stack_a))
	{
		free_stack(*stack_a);
		free_stack(*stack_b);
		return (0);
	}
	return (1);
}

int	main(int argc, char **argv)
{
	t_stack	*stack_a;
	t_stack	*stack_b;

	if (argc < 2)
		return (1);
	if (!init_stacks(&stack_a, &stack_b, argc, argv))
	{
		error_exit();
		return (1);
	}
	if (!is_sorted(stack_a))
	{
		if (stack_a->size <= 3)
			sort_three(stack_a);
		else if (stack_a->size <= 5)
			sort_five(stack_a, stack_b);
		else
			sort_big(stack_a, stack_b);
	}
	free_stack(stack_a);
	free_stack(stack_b);
	return (0);
}

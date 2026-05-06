/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   stack_operations.c                                 :+:    :+:            */
/*                                                     +:+                    */
/*   By: anonymous <anonymous@student.codam.nl>       +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/02/24 07:32:26 by anonymous     #+#    #+#                 */
/*   Updated: 2025/02/24 07:32:26 by anonymous     ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	find_min(t_stack *stack)
{
	t_node	*current;
	int		min;

	if (!stack->head)
		return (0);
	current = stack->head;
	min = current->value;
	while (current)
	{
		if (current->value < min)
			min = current->value;
		current = current->next;
	}
	return (min);
}

int	find_min_position(t_stack *stack, int min)
{
	t_node	*current;
	int		pos;

	current = stack->head;
	pos = 0;
	while (current && current->value != min)
	{
		pos++;
		current = current->next;
	}
	return (pos);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   big_sort_stack.c                                   :+:    :+:            */
/*                                                     +:+                    */
/*   By: anonymous <anonymous@student.codam.nl>       +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/02/25 04:28:16 by anonymous     #+#    #+#                 */
/*   Updated: 2025/02/25 04:28:16 by anonymous     ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	move_to_top(t_stack *b, int max_val, int max_pos)
{
	if (max_pos <= b->size / 2)
	{
		while (b->head->value != max_val)
			rb(b);
	}
	else
	{
		while (b->head->value != max_val)
			rrb(b);
	}
}

void	find_max_value(t_stack *b, int *max_val, int *max_pos)
{
	t_node	*current;
	int		pos;

	current = b->head;
	*max_val = current->value;
	*max_pos = 0;
	pos = 0;
	while (current)
	{
		if (current->value > *max_val)
		{
			*max_val = current->value;
			*max_pos = pos;
		}
		pos++;
		current = current->next;
	}
}

void	sort_stack_b(t_stack *a, t_stack *b)
{
	int	max_val;
	int	max_pos;

	while (b->size)
	{
		find_max_value(b, &max_val, &max_pos);
		move_to_top(b, max_val, max_pos);
		pa(a, b);
	}
}

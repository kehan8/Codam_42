/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   small_sort.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: anonymous <anonymous@student.codam.nl>       +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/02/24 05:37:52 by anonymous     #+#    #+#                 */
/*   Updated: 2025/02/24 05:37:52 by anonymous     ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	optimize_six(t_stack *stack_a, t_stack *stack_b)
{
	if (stack_a->head && stack_a->head->next
		&& stack_a->head->value > stack_a->head->next->value)
		sa(stack_a);
	pb(stack_a, stack_b);
	pb(stack_a, stack_b);
	pb(stack_a, stack_b);
	if (stack_a->head && stack_a->head->next
		&& stack_a->head->value > stack_a->head->next->value)
		sa(stack_a);
	pa(stack_a, stack_b);
	pa(stack_a, stack_b);
	pa(stack_a, stack_b);
}

void	sort_four(t_stack *stack_a, t_stack *stack_b)
{
	int	min;
	int	min_pos;

	if (is_stack_sorted(stack_a))
		return ;
	min = find_min(stack_a);
	min_pos = find_min_position(stack_a, min);
	while (stack_a->head->value != min)
	{
		if (min_pos <= stack_a->size / 2)
			ra(stack_a);
		else
			rra(stack_a);
	}
	pb(stack_a, stack_b);
	sort_three(stack_a);
	pa(stack_a, stack_b);
}

void	sort_five(t_stack *stack_a, t_stack *stack_b)
{
	if (is_stack_sorted(stack_a))
		return ;
	if (stack_a->size == 6)
	{
		optimize_six(stack_a, stack_b);
		return ;
	}
	while (stack_a->head->value != find_min(stack_a))
	{
		if (find_min_position(stack_a, find_min(stack_a)) <= stack_a->size / 2)
			ra(stack_a);
		else
			rra(stack_a);
	}
	pb(stack_a, stack_b);
	sort_four(stack_a, stack_b);
	pa(stack_a, stack_b);
}

static void	handle_three_numbers(t_stack *stack, int f, int s, int t)
{
	if (f > s && s < t && f < t)
		sa(stack);
	else if (f > s && s > t)
	{
		sa(stack);
		rra(stack);
	}
	else if (f > s && s < t && f > t)
		ra(stack);
	else if (f < s && s > t && f < t)
	{
		sa(stack);
		ra(stack);
	}
	else if (f < s && s > t && f > t)
		rra(stack);
}

void	sort_three(t_stack *stack)
{
	int	first;
	int	second;
	int	third;

	if (!stack || stack->size <= 1)
		return ;
	if (stack->size == 2)
	{
		if (stack->head->value > stack->head->next->value)
			sa(stack);
		return ;
	}
	first = stack->head->value;
	second = stack->head->next->value;
	third = stack->head->next->next->value;
	handle_three_numbers(stack, first, second, third);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   big_sort.c                                         :+:    :+:            */
/*                                                     +:+                    */
/*   By: anonymous <anonymous@student.codam.nl>       +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/02/24 05:39:03 by anonymous     #+#    #+#                 */
/*   Updated: 2025/02/24 05:39:03 by anonymous     ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	check_chunk_complete(t_stack *a, int *sorted, t_chunk_info *info)
{
	t_node	*temp;

	temp = a->head;
	while (temp)
	{
		if (binary_search(sorted, info->size, temp->value) >= info->min
			&& binary_search(sorted, info->size, temp->value) < info->max)
			return (0);
		temp = temp->next;
	}
	return (1);
}

void	init_chunk_info(t_chunk_info *info, t_stack *stack_a)
{
	info->size = stack_a->size;
	if (info->size <= 100)
	{
		info->chunk_size = info->size / 5;
		info->chunks = 5;
	}
	else
	{
		info->chunk_size = info->size / 9;
		info->chunks = 9;
	}
}

void	set_chunk_bounds(t_chunk_info *info, int chunk)
{
	info->min = chunk * info->chunk_size;
	if (chunk == info->chunks - 1)
		info->max = info->size;
	else
		info->max = (chunk + 1) * info->chunk_size;
	info->mid = (info->min + info->max) / 2;
}

void	process_chunk(t_stack *a, t_stack *b, int *sorted, t_chunk_info *info)
{
	int	pos;

	while (1)
	{
		pos = binary_search(sorted, info->size, a->head->value);
		if (pos >= info->min && pos < info->max)
		{
			pb(a, b);
			if (pos >= info->mid && b->size > 1)
				rb(b);
		}
		else
			ra(a);
		if (check_chunk_complete(a, sorted, info))
			break ;
	}
}

void	sort_big(t_stack *stack_a, t_stack *stack_b)
{
	int				*sorted;
	t_chunk_info	info;
	int				chunk;

	if (!stack_a || !stack_b || stack_a->size <= 6)
	{
		if (stack_a->size <= 6)
			sort_five(stack_a, stack_b);
		return ;
	}
	sorted = create_sorted_array(stack_a);
	if (!sorted)
		return ;
	init_chunk_info(&info, stack_a);
	chunk = -1;
	while (++chunk < info.chunks)
	{
		set_chunk_bounds(&info, chunk);
		process_chunk(stack_a, stack_b, sorted, &info);
	}
	while (stack_a->size > 3)
		pb(stack_a, stack_b);
	sort_three(stack_a);
	sort_stack_b(stack_a, stack_b);
	free(sorted);
}

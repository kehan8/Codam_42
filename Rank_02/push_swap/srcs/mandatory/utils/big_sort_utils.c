/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   big_sort_utils.c                                   :+:    :+:            */
/*                                                     +:+                    */
/*   By: anonymous <anonymous@student.codam.nl>       +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/02/25 04:25:41 by anonymous     #+#    #+#                 */
/*   Updated: 2025/02/25 04:25:41 by anonymous     ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	*create_sorted_array_part1(t_stack *stack)
{
	int		*arr;
	t_node	*current;
	int		i;

	arr = malloc(sizeof(int) * stack->size);
	if (!arr)
		return (NULL);
	current = stack->head;
	i = 0;
	while (current)
	{
		arr[i++] = current->value;
		current = current->next;
	}
	return (arr);
}

void	bubble_sort(int *arr, int size)
{
	int	i;
	int	j;
	int	temp;
	int	swapped;

	i = -1;
	while (++i < size - 1)
	{
		swapped = 0;
		j = -1;
		while (++j < size - i - 1)
		{
			if (arr[j] > arr[j + 1])
			{
				temp = arr[j];
				arr[j] = arr[j + 1];
				arr[j + 1] = temp;
				swapped = 1;
			}
		}
		if (!swapped)
			break ;
	}
}

int	*create_sorted_array(t_stack *stack)
{
	int	*arr;

	arr = create_sorted_array_part1(stack);
	if (!arr)
		return (NULL);
	bubble_sort(arr, stack->size);
	return (arr);
}

int	binary_search(int *sorted, int size, int value)
{
	int	left;
	int	right;
	int	mid;

	left = 0;
	right = size - 1;
	while (left <= right)
	{
		mid = (left + right) / 2;
		if (sorted[mid] == value)
			return (mid);
		if (sorted[mid] < value)
			left = mid + 1;
		else
			right = mid - 1;
	}
	return (0);
}

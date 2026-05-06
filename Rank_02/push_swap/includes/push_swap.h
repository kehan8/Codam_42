/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   push_swap.h                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: kdavet <kdavet@student.codam.nl>             +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/02/11 17:58:21 by kdavet        #+#    #+#                 */
/*   Updated: 2025/02/25 07:42:29 by anonymous     ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft.h"
# include "ft_printf/ft_printf.h"
# include <limits.h>
# include <unistd.h>

typedef struct s_node
{
	int				value;
	struct s_node	*next;
}	t_node;

typedef struct s_stack
{
	t_node	*head;
	int		size;
}	t_stack;

typedef struct s_chunk_info
{
	int	size;
	int	chunk_size;
	int	chunks;
	int	min;
	int	max;
	int	mid;
}	t_chunk_info;

/* Stack Operations */
void	sa(t_stack *stack_a);
void	sb(t_stack *stack_b);
void	ss(t_stack *stack_a, t_stack *stack_b);
void	pa(t_stack *stack_a, t_stack *stack_b);
void	pb(t_stack *stack_a, t_stack *stack_b);
void	ra(t_stack *stack_a);
void	rb(t_stack *stack_b);
void	rr(t_stack *stack_a, t_stack *stack_b);
void	rra(t_stack *stack_a);
void	rrb(t_stack *stack_b);
void	rrr(t_stack *stack_a, t_stack *stack_b);

/* Stack Utils */
t_stack	*create_stack(void);
void	free_stack(t_stack *stack);
int		is_stack_sorted(t_stack *stack);
int		find_min(t_stack *stack);
int		find_min_position(t_stack *stack, int min);

/* Input Validation */
int		parse_input(int argc, char **argv, t_stack *stack);
int		add_to_stack(t_stack *stack, int value);

/* Error Handling */
void	error_exit(void);

/* Sorting Algorithms */
void	sort_three(t_stack *stack_a);
void	sort_four(t_stack *stack_a, t_stack *stack_b);
void	sort_five(t_stack *stack_a, t_stack *stack_b);
void	sort_big(t_stack *stack_a, t_stack *stack_b);

/*big_sort Utils */
int		*create_sorted_array(t_stack *stack);
int		*create_sorted_array_part1(t_stack *stack);
int		binary_search(int *sorted, int size, int value);
void	process_chunk(t_stack *a, t_stack *b, int *sorted, t_chunk_info *info);
void	sort_stack_b(t_stack *a, t_stack *b);
void	init_chunk_info(t_chunk_info *info, t_stack *stack_a);
void	set_chunk_bounds(t_chunk_info *info, int chunk);
void	bubble_sort(int *arr, int size);
void	find_max_value(t_stack *b, int *max_val, int *max_pos);
void	move_to_top(t_stack *b, int max_val, int max_pos);
int		check_chunk_complete(t_stack *a, int *sorted, t_chunk_info *info);

#endif
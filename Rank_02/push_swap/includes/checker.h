/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   checker.h                                          :+:    :+:            */
/*                                                     +:+                    */
/*   By: anonymous <anonymous@student.codam.nl>       +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/02/24 02:56:51 by anonymous     #+#    #+#                 */
/*   Updated: 2025/02/24 02:56:51 by anonymous     ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_H
# define CHECKER_H

# include "push_swap.h"

/* Operation Checker */
void	execute_instructions(t_stack *stack_a, t_stack *stack_b);
int		execute_operation(t_stack *stack_a, t_stack *stack_b, char *line);

#endif
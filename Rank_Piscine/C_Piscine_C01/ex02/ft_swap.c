/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_swap.c                                          :+:    :+:            */
/*                                                     +:+                    */
/*   By: kdavet <kdavet@student.codam.nl>             +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/08/20 14:07:14 by kdavet        #+#    #+#                 */
/*   Updated: 2024/08/20 14:48:06 by kdavet        ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	ft_swap(int	*a, int	*b)
{
	int	swap;

	swap = *a;
	*a = *b;
	*b = swap;
}

int	main(void)
{
	int	x;
	int	y;

	x = 42;
	y = 84;
	printf("Before swap num is x = %d, y = %d\n", x, y);
	ft_swap(&x, &y);
	printf("After swap num is x = %d, y = %d\n", x, y);
	return (0);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_ft.c                                            :+:    :+:            */
/*                                                     +:+                    */
/*   By: kdavet <kdavet@student.codam.nl>             +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/08/19 18:09:29 by kdavet        #+#    #+#                 */
/*   Updated: 2024/08/19 22:20:34 by kdavet        ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	ft_ft(int *nbr)
{
	*nbr = 42;
}

int	main(void)
{
	int	value;

	ft_ft(&value);
	printf("Num is %d\n", value);
	return (0);
}

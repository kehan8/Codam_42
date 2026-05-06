/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_ultimate_div_mod.c                              :+:    :+:            */
/*                                                     +:+                    */
/*   By: kdavet <kdavet@student.codam.nl>             +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/08/20 14:54:14 by kdavet        #+#    #+#                 */
/*   Updated: 2024/08/20 16:14:27 by kdavet        ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	ft_ultimate_div_mod(int *a, int *b)
{
	int	temp;

	if (b != 0)
	{
		temp = *a;
		*a = *a / *b;
		*b = temp % *b;
	}
}

int	main(void)
{
	int	a;
	int	b;

	a = 42;
	b = 5;
	ft_ultimate_div_mod(&a, &b);
	printf("Num division: a = %d, b = %d\n", a, b);
	return (0);
}

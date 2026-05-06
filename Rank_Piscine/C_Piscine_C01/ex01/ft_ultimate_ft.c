/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_ultimate_ft.c                                   :+:    :+:            */
/*                                                     +:+                    */
/*   By: kdavet <kdavet@student.codam.nl>             +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/08/19 20:56:51 by kdavet        #+#    #+#                 */
/*   Updated: 2024/08/20 14:45:13 by kdavet        ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	ft_ultimate_ft(int *********nbr)
{
	*********nbr = 42;
}

int	main(void)
{
	int x = 0;

	int *nbr = &x;
	int **nbr2 = &nbr;
	int ***nbr3 = &nbr2;	
	int ****nbr4 = &nbr3;
	int *****nbr5 = &nbr4;
	int ******nbr6 = &nbr5;
	int *******nbr7 = &nbr6;
	int ********nbr8 = &nbr7;
	int *********nbr9 = &nbr8;
	printf("Num is %d\n", x);
	ft_ultimate_ft(nbr9);
	printf("Num is %d\n", x);

	return (0);
}
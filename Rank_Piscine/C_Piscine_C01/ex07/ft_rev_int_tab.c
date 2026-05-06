/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_rev_int_tab.c                                   :+:    :+:            */
/*                                                     +:+                    */
/*   By: kdavet <kdavet@student.codam.nl>             +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/08/20 17:21:41 by kdavet        #+#    #+#                 */
/*   Updated: 2024/08/20 17:42:29 by kdavet        ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	ft_rev_int_tab(int *tab, int size)
{
	int	i;
	int	temp;

	i = 0;
	while (i < size / 2)
	{
		temp = tab[i];
		tab[i] = tab[size - i -1];
		tab[size - i - 1] = temp;
		i++;
	}
}

int	main(void)
{
	int arr[] = {1, 2, 3, 4, 5};
	int size = 5;

	printf("officially array: ");
	for (int i = 0; i < size; i++)
	{
		printf("%d ", arr[i]);
	}	
	printf("\n");
	ft_rev_int_tab(arr, size);
	printf("reversed array: ");
	for (int i = 0; i < size; i++)
	{
		printf("%d ", arr[i]);
	}
	printf("\n");
	return (0);
}
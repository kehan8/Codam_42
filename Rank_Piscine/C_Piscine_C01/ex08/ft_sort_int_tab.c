/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_sort_int_tab.c                                  :+:    :+:            */
/*                                                     +:+                    */
/*   By: kdavet <kdavet@student.codam.nl>             +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/08/20 17:51:10 by kdavet        #+#    #+#                 */
/*   Updated: 2024/08/20 19:26:34 by kdavet        ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	ft_sort_int_tab(int *tab, int size)
{
	int	i;
	int	temp;
	int	sort;

	sort = 0;
	while (!sort)
	{
		sort = 1;
		i = 0;
		while (i < size -1)
		{
			if (tab[i] > tab[i + 1])
			{
				temp = tab[i];
				tab[i] = tab[i + 1];
				tab[i + 1] = temp;
				sort = 0;
			}
			i++;
		}
		size--;
	}
}

int	main(void)
{
	int arr[] = {8, 2, 6, 1, 9, 5};
	int size = sizeof(arr) / sizeof(arr[0]);
	printf("Offically array: ");
	int k = 0;
	while (k < (int)(sizeof(arr) / sizeof(arr[0])))
	{
		printf("%d ", arr[k]);
		k++;
	}
	printf("\n");
	ft_sort_int_tab(arr, size);
	printf("Sorted array: ");
	k = 0;
	while (k < (int)(sizeof(arr) / sizeof(arr[0]))) 
	{
		printf("%d ", arr[k]);
		k++;
	}
	printf("\n");
	return (0);
}
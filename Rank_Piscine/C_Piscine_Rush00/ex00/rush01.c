/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   rush01.c                                           :+:    :+:            */
/*                                                     +:+                    */
/*   By: rcallenb <rcallenb@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/08/17 11:43:40 by rcallenb      #+#    #+#                 */
/*   Updated: 2024/08/17 21:46:45 by kdavet        ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c);

void	horizontal_line(int width, char c_left, char c_middle, char c_right)
{
	int	i;

	i = 0;
	if (width > 0)
	{
		ft_putchar(c_left);
		while (i < width -2)
		{
			ft_putchar(c_middle);
			i++;
		}
		if (width > 1)
			ft_putchar(c_right);
		ft_putchar('\n');
	}
}

void	rush(int x, int y)
{
	int	i;

	if (x < 0 || y < 0)
	{
		write(1, "Error. Values smaller than 0 are not permitted.\n", 48);
		return ;
	}
	if (y < 1)
		return ;
	horizontal_line(x, '/', '*', '\\');
	i = 0;
	while (i < y - 2)
	{
		horizontal_line(x, '*', ' ', '*');
		i++;
	}
	if (y > 1)
		horizontal_line(x, '\\', '*', '/');
}

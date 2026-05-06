/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_putstr_fd.c                                     :+:    :+:            */
/*                                                     +:+                    */
/*   By: kdavet <kdavet@student.codam.nl>             +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/11/23 23:05:40 by kdavet        #+#    #+#                 */
/*   Updated: 2024/11/24 00:25:34 by kdavet        ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putstr_fd(char *str, int fd)
{
	int	i;

	i = 0;
	while (str[i])
	{
		write(fd, &str[i], 1);
		i++;
	}
}

// int main(void)
// {
// 	printf("\n--- Testing fd functions ---\n");
//     ft_putstr_fd("Testing ft_putstr_fd: ", 1);

// 	return (0);
// }

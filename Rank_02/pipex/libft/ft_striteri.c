/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_striteri.c                                      :+:    :+:            */
/*                                                     +:+                    */
/*   By: kdavet <kdavet@student.codam.nl>             +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/11/23 23:01:23 by kdavet        #+#    #+#                 */
/*   Updated: 2024/11/24 00:28:53 by kdavet        ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_striteri(char *s, void (*f)(unsigned int, char*))
{
	unsigned int	i;

	i = 0;
	while (s[i])
	{
		(*f)(i, &s[i]);
		i++;
	}
}

// int main(void)
// {
// 	printf("\n--- Testing ft_striteri ---\n");
//     char str_iteri[] = "hello";
//     ft_striteri(str_iteri, (void (*)(unsigned int, char*))ft_putchar_fd);
//     printf("\n");

// 	return (0);
// }
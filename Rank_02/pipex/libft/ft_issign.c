/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_issign.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: kdavet <kdavet@student.codam.nl>             +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/02/27 21:28:37 by kdavet        #+#    #+#                 */
/*   Updated: 2025/02/27 21:28:37 by kdavet        ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_issign(int c)
{
	if (c == '-' || c == '+')
		return (1);
	return (0);
}

// int main(void)
// {
//     printf("Testing ft_issign:\n");
//     printf("Plus sign (+): %d\n", ft_issign('+'));
//     printf("Minus sign (-): %d\n", ft_issign('-'));
//     printf("Number (1): %d\n", ft_issign('1'));
//     printf("Letter (a): %d\n", ft_issign('a'));
//     return (0);
// }

/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_bzero.c                                         :+:    :+:            */
/*                                                     +:+                    */
/*   By: kdavet <kdavet@student.codam.nl>             +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/10/07 14:02:11 by kdavet        #+#    #+#                 */
/*   Updated: 2024/11/23 21:00:10 by kdavet        ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	ft_memset(s, 0, n);
}

// int main(void) {
//     char str2[50] = "Hello World";
//     printf("Before bzero: %s\n", str2);
//     ft_bzero(str2, 5);
//     printf("After bzero (as hex): ");
//     for (int i = 0; i < 11; i++)
//         printf("%02x ", (unsigned char)str2[i]);
//     printf("\n\n");

//     return 0;
// }

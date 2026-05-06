/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_toupper.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: kdavet <kdavet@student.codam.nl>             +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/10/07 14:03:34 by kdavet        #+#    #+#                 */
/*   Updated: 2024/11/09 22:48:59 by kdavet        ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_toupper(int c)
{
	if (c >= 97 && c <= 122)
		return (c - 32);
	return (c);
}

// int main(void)
// {
//     char test[] = "abcABC123!@#";
//     int i = 0;

//     printf("Testing string: %s\n", test);
//     printf("Converted to upper: ");
//     while (test[i])
//     {
//         printf("%c", ft_toupper(test[i]));
//         i++;
//     }
//     printf("\n");
//     return (0);
// }
/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_tolower.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: kdavet <kdavet@student.codam.nl>             +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/10/07 14:03:30 by kdavet        #+#    #+#                 */
/*   Updated: 2024/11/09 23:41:19 by kdavet        ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_tolower(int c)
{
	if (c >= 65 && c <= 90)
		return (c + 32);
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
//         printf("%c", ft_tolower(test[i]));
//         i++;
//     }
//     printf("\n");
//     return (0);
// }
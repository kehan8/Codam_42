/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_isalpha.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: kdavet <kdavet@student.codam.nl>             +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/10/07 14:02:30 by kdavet        #+#    #+#                 */
/*   Updated: 2024/11/09 21:01:37 by kdavet        ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isalpha(int c)
{
	if ((c >= 65 && c <= 90) || (c >= 97 && c <= 122))
		return (1);
	return (0);
}

// int main(void) {
//     char test_chars[] = {'A', 'z', '1', '%', 'm', ' '};
//     int num_tests = sizeof(test_chars) / sizeof(test_chars[0]);
//     for (int i = 0; i < num_tests; i++) {
//         char c = test_chars[i];
//         if (ft_isalpha(c))
//             printf("'%c' is alphabetic.\n", c);
//         else
//             printf("'%c' is not alphabetic.\n", c);
//     }
//     return 0;
// }
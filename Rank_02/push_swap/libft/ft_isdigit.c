/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_isdigit.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: kdavet <kdavet@student.codam.nl>             +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/10/07 14:02:37 by kdavet        #+#    #+#                 */
/*   Updated: 2024/11/09 21:09:26 by kdavet        ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isdigit(int c)
{
	if (c >= 48 && c <= 57)
		return (1);
	return (0);
}

// int main(void) {
//     char test_chars[] = {'A', 'z', '1', '%', 'm', ' '};
//     int num_tests = sizeof(test_chars) / sizeof(test_chars[0]);
//     for (int i = 0; i < num_tests; i++) {
//         char c = test_chars[i];
//         if (ft_isdigit(c))
//             printf("'%c' is digit.\n", c);
//         else
//             printf("'%c' is not digit.\n", c);
//     }
//     return 0;
// }
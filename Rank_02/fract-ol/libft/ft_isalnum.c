/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_isalnum.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: kdavet <kdavet@student.codam.nl>             +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/10/07 14:02:23 by kdavet        #+#    #+#                 */
/*   Updated: 2024/11/09 21:01:41 by kdavet        ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isalnum(int c)
{
	if (ft_isalpha(c) || ft_isdigit(c))
		return (1);
	return (0);
}

// int main(void) {
//     char test_chars[] = {'A', 'z', '1', '%', 'm', ' '};
//     int num_tests = sizeof(test_chars) / sizeof(test_chars[0]);
//     for (int i = 0; i < num_tests; i++) {
//         char c = test_chars[i];
//         if (ft_isalnum(c))
//             printf("'%c' is alphanum.\n", c);
//         else
//             printf("'%c' is not alphanum.\n", c);
//     }
//     return 0;
// }
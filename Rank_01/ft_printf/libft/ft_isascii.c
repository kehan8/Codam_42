/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_isascii.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: kdavet <kdavet@student.codam.nl>             +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/10/07 14:02:34 by kdavet        #+#    #+#                 */
/*   Updated: 2024/11/09 20:53:26 by kdavet        ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isascii(int c)
{
	if (c >= 0 && c <= 127)
		return (1);
	return (0);
}

// int main(void) {
// 	setlocale(LC_CTYPE, "");
//     wchar_t test_chars[] = {'A', 'z', '1', '%', 'm', ' ', L'é'};
//     int num_tests = sizeof(test_chars) / sizeof(test_chars[0]);
//     for (int i = 0; i < num_tests; i++) {
//         wchar_t c = test_chars[i];
//         if (ft_isascii(c))
//             wprintf(L"'%c' is ascii.\n", c);
//         else
//             wprintf(L"'%c' is not ascii.\n", c);
//     }
//     return 0;
// }
/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_isspace.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: kdavet <kdavet@student.codam.nl>             +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/02/27 21:29:05 by kdavet        #+#    #+#                 */
/*   Updated: 2025/02/27 21:29:05 by kdavet        ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isspace(int c)
{
	if (c == ' ' || c == '\f' || c == '\n'
		|| c == '\r' || c == '\t' || c == '\v')
		return (1);
	return (0);
}

// int main(void)
// {
// 	printf("Testing ft_isspace:\n");
// 	printf("Space: %d\n", ft_isspace(' '));
// 	printf("Newline: %d\n", ft_isspace('\n'));
// 	printf("Tab: %d\n", ft_isspace('\t'));
// 	printf("Regular char 'a': %d\n", ft_isspace('a'));
// 	printf("Regular char '1': %d\n", ft_isspace('1'));
// 	return (0);
// }
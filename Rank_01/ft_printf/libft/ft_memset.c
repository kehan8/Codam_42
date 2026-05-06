/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_memset.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: kdavet <kdavet@student.codam.nl>             +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/10/07 14:02:55 by kdavet        #+#    #+#                 */
/*   Updated: 2024/11/23 20:57:30 by kdavet        ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *b, int c, size_t len)
{
	unsigned char	*tmp_ptr;

	tmp_ptr = (unsigned char *) b;
	while (len > 0)
	{
		*(tmp_ptr++) = (unsigned char) c;
		len--;
	}
	return (b);
}

// int main(void) {
//     char str1[50] = "Hello World";
//     printf("Before memset: %s\n", str1);
//     ft_memset(str1, '*', 5);
//     printf("After memset: %s\n\n", str1);

//     return 0;
// }
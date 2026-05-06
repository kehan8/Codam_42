/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_memmove.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: kdavet <kdavet@student.codam.nl>             +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/10/07 14:02:52 by kdavet        #+#    #+#                 */
/*   Updated: 2024/12/15 17:42:05 by kdavet        ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dst, const void *src, size_t len)
{
	unsigned char		*c_dst;
	const unsigned char	*c_src;

	if (!dst && !src)
		return (NULL);
	c_dst = (unsigned char *) dst;
	c_src = (const unsigned char *) src;
	if (c_dst > c_src && c_dst < c_src + len)
		while (len-- > 0)
			c_dst[len] = c_src[len];
	else
		ft_memcpy(dst, src, len);
	return (dst);
}

// int main(void)
// {
// 	char *null_test = ft_memmove(NULL, NULL, 5);
// 	printf("\nNull test result: %p\n", null_test);

//     return 0;
// }
/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_memcpy.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: kdavet <kdavet@student.codam.nl>             +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/10/07 14:02:49 by kdavet        #+#    #+#                 */
/*   Updated: 2024/12/13 22:20:52 by kdavet        ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dst, const void *src, size_t n)
{
	unsigned char	*tmp_dst;
	unsigned char	*tmp_src;

	if (!dst && !src)
		return (dst);
	tmp_dst = (unsigned char *) dst;
	tmp_src = (unsigned char *) src;
	while (n > 0)
	{
		*(tmp_dst++) = *(tmp_src++);
		n--;
	}
	return (dst);
}

// int main(void)
// {
// 	char src[50] = "Hello World";
//     char dst[50] = "";
//     printf("Before memcpy: dst='%s', src='%s'\n", dst, src);
//     ft_memcpy(dst, src, strlen(src) + 1);
//     printf("After memcpy: dst='%s'\n\n", dst);

// 	return (0);
// }

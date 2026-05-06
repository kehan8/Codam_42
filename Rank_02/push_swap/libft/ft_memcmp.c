/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_memcmp.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: kdavet <kdavet@student.codam.nl>             +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/10/07 14:02:46 by kdavet        #+#    #+#                 */
/*   Updated: 2024/11/10 00:07:52 by kdavet        ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	const unsigned char	*str1;
	const unsigned char	*str2;
	size_t				i;

	str1 = (const unsigned char *)s1;
	str2 = (const unsigned char *)s2;
	i = 0;
	while (i < n)
	{
		if ((unsigned char) str1[i] != (unsigned char) str2[i])
			return ((unsigned char) str1[i] - (unsigned char) str2[i]);
		i++;
	}
	return (0);
}

// int main(void)
// {
//     char str1[] = "Hello";
//     char str2[] = "Hello";
//     char str3[] = "Hella";

//     printf("Test basic comparisons:\n");
//     printf("Compare identical strings: %d\n", ft_memcmp(str1, str2, 5));
//     printf("Compare different strings: %d\n", ft_memcmp(str1, str3, 5));
//     printf("Compare with n=0: %d\n", ft_memcmp(str1, str2, 0));
//     printf("Compare 1st 3bytes diff string: %d\n", ft_memcmp(str1, str3, 3));

//     return (0);
// }
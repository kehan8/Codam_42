/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_memchr.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: kdavet <kdavet@student.codam.nl>             +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/10/07 14:02:43 by kdavet        #+#    #+#                 */
/*   Updated: 2024/11/09 23:26:35 by kdavet        ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	unsigned char	*str;
	size_t			i;
	unsigned char	uc;

	str = (unsigned char *) s;
	uc = (unsigned char) c;
	i = 0;
	while (i < n)
	{
		if (str[i] == uc)
			return ((void *) &str[i]);
		i++;
	}
	return (NULL);
}

// int main(void)
// {
//     char str[] = "Hello World";

//     printf("Testing string: %s\n", str);
//     printf("Find 'H': %s\n", (char *)ft_memchr(str, 'H', strlen(str)));
//     printf("Find 'o': %s\n", (char *)ft_memchr(str, 'o', strlen(str)));
//     printf("Find 'z': %s\n",ft_memchr(str,'z',strlen(str))?"Found":"NULL");
//     printf("Find 'W' in first 4 bytes: %s\n", 
//            ft_memchr(str, 'W', 4) ? "Found" : "NULL");

//     return (0);
// }
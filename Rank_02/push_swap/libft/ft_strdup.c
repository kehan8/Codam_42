/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strdup.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: kdavet <kdavet@student.codam.nl>             +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/10/07 14:03:00 by kdavet        #+#    #+#                 */
/*   Updated: 2024/12/13 21:20:03 by kdavet        ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s1)
{
	char	*dest;
	size_t	len;

	len = ft_strlen(s1);
	dest = (char *) malloc(len + 1);
	if (!dest)
		return (NULL);
	ft_strlcpy(dest, s1, len + 1);
	return (dest);
}

// int main(void)
// {
// 	char *str1 = "Hello World!";
// 	char *str2 = "";
// 	char *dup1;
// 	char *dup2;

// 	dup1 = ft_strdup(str1);
// 	if (!dup1)
// 		return (1);
// 	printf("Original: %s\n", str1);
// 	printf("Duplicated: %s\n", dup1);

// 	dup2 = ft_strdup(str2);
// 	if (!dup2)
// 		return (1);
// 	printf("Original: %s\n", str2);
// 	printf("Duplicated: %s\n", dup2);

// 	free(dup1);
// 	free(dup2);
// 	return (0);
// }
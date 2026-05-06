/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strncmp.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: kdavet <kdavet@student.codam.nl>             +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/10/07 14:03:11 by kdavet        #+#    #+#                 */
/*   Updated: 2024/12/13 22:22:43 by kdavet        ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;

	i = 0;
	while ((s1[i] || s2[i]) && i < n)
	{
		if ((unsigned char) s1[i] != (unsigned char) s2[i])
			return ((unsigned char) s1[i] - (unsigned char) s2[i]);
		i++;
	}
	return (0);
}

// int main(void)
// {
//     const char *s1 = "Hello";
//     const char *s2 = "Hella";
//     const char *s3 = "Hello";

//     printf("Test basic comparisons:\n");
//     printf("Compare '%s' + '%s' (n=5): %d\n", s1, s2, ft_strncmp(s1, s2, 5));
//     printf("Compare '%s' + '%s' (n=4): %d\n", s1, s2, ft_strncmp(s1, s2, 4));
//     printf("Compare '%s' + '%s' (n=5): %d\n", s1, s3, ft_strncmp(s1, s3, 5));
//     printf("Compare '%s' + '%s' (n=0): %d\n", s1, s2, ft_strncmp(s1, s2, 0));

//     return (0);
// }
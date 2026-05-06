/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strchr.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: kdavet <kdavet@student.codam.nl>             +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/10/07 14:02:57 by kdavet        #+#    #+#                 */
/*   Updated: 2024/12/13 22:21:40 by kdavet        ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	unsigned int	i;
	char			cc;

	cc = (char) c;
	i = 0;
	while (s[i])
	{
		if (s[i] == cc)
			return ((char *) &s[i]);
		i++;
	}
	if (s[i] == cc)
		return ((char *) &s[i]);
	return (NULL);
}

// int main(void)
// {
//     char str[] = "Hello World!";

//     printf("Testing string: %s\n", str);
//     printf("Find 'H': %s\n", ft_strchr(str, 'H'));
//     printf("Find 'o': %s\n", ft_strchr(str, 'o'));
//     printf("Find 'z': %s\n", ft_strchr(str, 'z'));
//     printf("Find '\\0': %s\n", ft_strchr(str, '\0'));

//     return (0);
// }
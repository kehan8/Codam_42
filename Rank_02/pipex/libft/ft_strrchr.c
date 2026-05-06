/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strrchr.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: kdavet <kdavet@student.codam.nl>             +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/10/07 14:03:16 by kdavet        #+#    #+#                 */
/*   Updated: 2024/12/13 22:24:02 by kdavet        ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	unsigned int	i;
	char			*res;
	char			cc;

	cc = (char) c;
	res = NULL;
	i = 0;
	while (s[i])
	{
		if (s[i] == cc)
			res = (char *) &s[i];
		i++;
	}
	if (s[i] == cc)
		res = (char *) &s[i];
	return (res);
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
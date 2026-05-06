/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_itoa.c                                          :+:    :+:            */
/*                                                     +:+                    */
/*   By: kdavet <kdavet@student.codam.nl>             +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/11/23 22:40:11 by kdavet        #+#    #+#                 */
/*   Updated: 2025/02/27 21:45:28 by kdavet        ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	int_len(long nbr)
{
	int	len;

	len = 0;
	if (nbr <= 0)
		len++;
	while (nbr != 0)
	{
		nbr /= 10;
		len++;
	}
	return (len);
}

char	*ft_itoa(int n)
{
	int		len;
	char	*result;
	long	nbr;

	nbr = n;
	len = int_len(nbr);
	result = malloc(sizeof(char) * (len + 1));
	if (!result)
		return (NULL);
	result[len] = '\0';
	if (nbr == 0)
		result[0] = '0';
	if (nbr < 0)
	{
		result[0] = '-';
		nbr = -nbr;
	}
	while (nbr != 0)
	{
		len--;
		result[len] = (nbr % 10) + '0';
		nbr = nbr / 10;
	}
	return (result);
}

// int main(void)
// {
// 	printf("\n--- Testing ft_itoa ---\n");
//     printf("0: %s\n", ft_itoa(0));
//     printf("-42: %s\n", ft_itoa(-42));
//     printf("42: %s\n", ft_itoa(42));
//     printf("INT_MIN: %s\n", ft_itoa(INT_MIN));
//     printf("INT_MAX: %s\n", ft_itoa(INT_MAX));

// 	return (0);
// }

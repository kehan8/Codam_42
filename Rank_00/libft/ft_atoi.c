/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_atoi.c                                          :+:    :+:            */
/*                                                     +:+                    */
/*   By: kdavet <kdavet@student.codam.nl>             +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/10/07 14:01:57 by kdavet        #+#    #+#                 */
/*   Updated: 2025/03/06 20:39:06 by kdavet        ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isspace(int c)
{
	if (c == ' ' || c == '\f' || c == '\n'
		|| c == '\r' || c == '\t' || c == '\v')
		return (1);
	return (0);
}

int	ft_issign(int c)
{
	if (c == '-' || c == '+')
		return (1);
	return (0);
}

int	ft_atoi(const char *str)
{
	int	result;
	int	sign;
	int	i;

	result = 0;
	sign = 1;
	i = 0;
	while (ft_isspace(str[i]))
		i++;
	if (ft_issign(str[i]))
	{
		if (str[i] == '-')
			sign = -1;
		i++;
	}
	while (ft_isdigit(str[i]))
	{
		result = result * 10 + (str[i] - '0');
		i++;
	}
	return (result * sign);
}

// int main(void)
// {
// 	char str[] = "-1234ab567";
// 	int result = ft_atoi(str);
//     printf("%d\n", result);
//     result = 0;              // result = 0
// 	printf("%d\n", result);
//     result *= 10;            // result = 0
// 	printf("%d\n", result);
//     result += '1' - 48;      // result = 1
// 	printf("%d\n", result);
//     result *= 10;            // result = 10
// 	printf("%d\n", result);
//     result += '5' - 48;      // result = 15
// 	printf("%d\n", result);
//     result *= 10;            // result = 150
// 	printf("%d\n", result);
//     result += '4' - 48;      // result = 154
// 	printf("%d\n", result);
// 	return (0);
// }
/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strisdigit.c                                    :+:    :+:            */
/*                                                     +:+                    */
/*   By: kdavet <kdavet@student.codam.nl>             +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/03/05 22:01:44 by kdavet        #+#    #+#                 */
/*   Updated: 2025/03/05 22:22:02 by kdavet        ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strisdigit(char *str)
{
	if (!str || !*str)
		return (0);
	while (*str)
	{
		if (!ft_isdigit(*str))
			return (0);
		str++;
	}
	return (1);
}

// void test_case(char *str, char *desc) 
// {
//     printf("Test: %s\n", desc);
//     printf("Input: \"%s\"\n", str ? str : "NULL");
//     printf("Result: %s\n", ft_strisdigit(str) ? "TRUE" : "FALSE");
//     printf("-----------------\n");
// }

// int main(void)
// {
//     // Valid cases
//     test_case("123", "Simple digits");
//     test_case("0", "Single digit");
//     test_case("0123456789", "All digits");

//     // Invalid cases
//     test_case("12a3", "Contains letter");
//     test_case("12 3", "Contains space");
//     test_case("-123", "Contains minus");
//     test_case("+123", "Contains plus");
//     test_case("12.3", "Contains dot");

//     // Edge cases
//     test_case("", "Empty string");
//     test_case(NULL, "NULL string");

//     return (0);
// }

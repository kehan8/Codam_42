/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   utils.c                                            :+:    :+:            */
/*                                                     +:+                    */
/*   By: kdavet <kdavet@student.codam.nl>             +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/03/03 22:29:27 by kdavet        #+#    #+#                 */
/*   Updated: 2025/06/20 10:53:36 by anonymous     ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

static int	get_sign_and_skip(char *str, int *i)
{
	int	sign;

	sign = 1;
	while (ft_isspace(str[*i]))
		(*i)++;
	if (ft_issign(str[*i]))
	{
		if (str[*i] == '-')
			sign = -1;
		(*i)++;
	}
	return (sign);
}

static double	parse_decimal(char *str, int *i)
{
	double	fraction;
	double	decimal;

	fraction = 0.1;
	decimal = 0.0;
	if (str[*i] == '.')
	{
		(*i)++;
		while (ft_isdigit(str[*i]))
		{
			decimal += (str[*i] - '0') * fraction;
			fraction *= 0.1;
			(*i)++;
		}
	}
	return (decimal);
}

double	ft_atof(char *str)
{
	double	result;
	int		sign;
	int		i;

	result = 0.0;
	i = 0;
	sign = get_sign_and_skip(str, &i);
	while (ft_isdigit(str[i]))
		result = result * 10.0 + (str[i++] - '0');
	result += parse_decimal(str, &i);
	return (result * sign);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_print_reverse_alphabet.c                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: kdavet <kdavet@student.codam.nl>             +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/08/14 17:22:28 by kdavet        #+#    #+#                 */
/*   Updated: 2024/08/16 18:23:09 by kdavet        ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_print_reverse_alphabet(void)
{
	char	rletter;

	rletter = 'z';
	while (rletter >= 'a')
	{
		write(1, &rletter, 1);
		rletter--;
	}
}

int	main(void)
{
	ft_print_reverse_alphabet();
	return (0);
}

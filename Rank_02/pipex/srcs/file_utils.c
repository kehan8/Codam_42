/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   file_utils.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: kdavet <kdavet@student.codam.nl>             +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/03/05 21:03:09 by kdavet        #+#    #+#                 */
/*   Updated: 2025/06/20 12:56:57 by anonymous     ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "pipex.h"

int	open_input_file(const char *filename)
{
	int	fd;

	fd = open(filename, O_RDONLY);
	if (fd == -1)
		perror("Error opening input file");
	return (fd);
}

int	open_output_file(const char *filename)
{
	int	fd;

	fd = open(filename, O_WRONLY | O_CREAT | O_TRUNC, 0644);
	if (fd == -1)
		perror("Error opening output file");
	return (fd);
}

void	close_fd(int fd)
{
	if (fd != -1)
	{
		if (close(fd) == -1)
			perror("Error closing file descriptor");
	}
}

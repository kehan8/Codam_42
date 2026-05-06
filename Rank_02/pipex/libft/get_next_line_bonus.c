/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   get_next_line_bonus.c                              :+:    :+:            */
/*                                                     +:+                    */
/*   By: kdavet <kdavet@student.codam.nl>             +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/01/23 20:30:38 by kdavet        #+#    #+#                 */
/*   Updated: 2025/02/24 05:29:57 by anonymous     ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*fr_free(char *buffer, char *buf)
{
	char	*temp;

	temp = ft_strjoin(buffer, buf);
	free(buffer);
	return (temp);
}

char	*ft_extract_line(char *buffer)
{
	char	*line;
	size_t	i;

	i = 0;
	if (!buffer[i])
		return (NULL);
	while (buffer[i] && buffer[i] != '\n')
		i++;
	if (buffer[i] == '\n')
		line = ft_calloc(i + 2, sizeof(char));
	else
		line = ft_calloc(i + 1, sizeof(char));
	if (!line)
		return (NULL);
	i = 0;
	while (buffer[i] && buffer[i] != '\n')
	{
		line[i] = buffer[i];
		i++;
	}
	if (buffer[i] == '\n')
		line[i++] = '\n';
	return (line);
}

char	*ft_update_stash(char *buffer)
{
	size_t	i;
	size_t	j;
	char	*line;

	i = 0;
	while (buffer[i] && buffer[i] != '\n')
		i++;
	if (!buffer[i])
	{
		free(buffer);
		return (NULL);
	}
	line = ft_calloc((ft_strlen(buffer) - i + 1), sizeof(char));
	if (!line)
	{
		free(buffer);
		return (NULL);
	}
	i++;
	j = 0;
	while (buffer[i])
		line[j++] = buffer[i++];
	free(buffer);
	return (line);
}

char	*ft_read_file(int fd, char *res)
{
	char	*buffer;
	ssize_t	byte_read;

	if (!res)
		res = ft_calloc(1, 1);
	buffer = ft_calloc(BUFFER_SIZE + 1, sizeof(char));
	if (!buffer)
		return (NULL);
	byte_read = 1;
	while (byte_read > 0)
	{
		byte_read = read(fd, buffer, BUFFER_SIZE);
		if (byte_read == -1)
		{
			free(buffer);
			free(res);
			return (NULL);
		}
		buffer[byte_read] = 0;
		res = fr_free(res, buffer);
		if (!res || ft_strchr(res, '\n'))
			break ;
	}
	free(buffer);
	return (res);
}

char	*get_next_line(int fd)
{
	static char	*buffers[1024];
	char		*line;

	if (fd < 0 || fd >= 1024 || BUFFER_SIZE <= 0)
	{
		if (fd >= 0 && fd < 1024 && buffers[fd])
		{
			free(buffers[fd]);
			buffers[fd] = NULL;
		}
		return (NULL);
	}
	if (!buffers[fd])
		buffers[fd] = ft_calloc(1, sizeof(char));
	buffers[fd] = ft_read_file(fd, buffers[fd]);
	if (!buffers[fd])
		return (NULL);
	line = ft_extract_line(buffers[fd]);
	buffers[fd] = ft_update_stash(buffers[fd]);
	return (line);
}

// int main(void)
// {
// 	int fd = open("test.txt", O_RDONLY);
// 	int fd1 = open("test1.txt", O_RDONLY);
// 	int fd2 = open("test2.txt", O_RDONLY);

// 	char *line;
// 	char* line1;
// 	char* line2;

// 	line = get_next_line(fd);
// 	line1 = get_next_line(fd1);
// 	line2 = get_next_line(fd2);
// 	while (line)
// 	{
// 		printf("%s", line);
// 		free(line);
// 		line = get_next_line(fd);
// 	}
// 	while (line1)
// 	{
// 		printf("%s", line1);
// 		free(line1);
// 		line1 = get_next_line(fd1);
// 	}
// 	while (line2)
// 	{
// 		printf("%s", line2);
// 		free(line2);
// 		line2 = get_next_line(fd2);
// 	}
// 	close(fd);
// 	close(fd1);
// 	close(fd2);
// 	return (0);
// }
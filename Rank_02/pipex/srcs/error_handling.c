/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   error_handling.c                                   :+:    :+:            */
/*                                                     +:+                    */
/*   By: kdavet <kdavet@student.codam.nl>             +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/03/05 21:03:05 by kdavet        #+#    #+#                 */
/*   Updated: 2025/06/20 18:04:46 by anonymous     ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "pipex.h"

// Error management functions (perror, strerror)
void	error_exit(const char *msg, int error_code)
{
	const char	*errorstr;

	write(2, "Error: ", 7);
	if (error_code == ERR_ARGS)
		errorstr = "Invalid arguments";
	else if (error_code == ERR_PIPE)
		errorstr = "Pipe failed";
	else if (error_code == ERR_FORK)
		errorstr = "Fork failed";
	else if (error_code == ERR_FILE)
		errorstr = "File failed";
	else if (error_code == ERR_CMD)
		errorstr = "Command failed";
	else if (error_code == ERR_MEM)
		errorstr = "Memory allocation failed";
	else
		errorstr = strerror(error_code);
	if (msg && *msg)
	{
		write(2, msg, ft_strlen(msg));
		write(2, ": ", 2);
	}
	write(2, errorstr, ft_strlen(errorstr));
	write(2, "\n", 1);
	exit(error_code);
}

void	cleanup_resources(t_cmd *cmds, int cmd_count)
{
	int	i;
	int	j;

	if (!cmds)
		return ;
	i = 0;
	while (i < cmd_count)
	{
		if (cmds[i].path)
			free(cmds[i].path);
		if (cmds[i].args)
		{
			j = 0;
			while (cmds[i].args[j])
				free(cmds[i].args[j++]);
			free(cmds[i].args);
		}
		i++;
	}
	free(cmds);
}

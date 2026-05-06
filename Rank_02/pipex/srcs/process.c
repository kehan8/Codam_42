/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   process.c                                          :+:    :+:            */
/*                                                     +:+                    */
/*   By: kdavet <kdavet@student.codam.nl>             +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/03/05 21:03:18 by kdavet        #+#    #+#                 */
/*   Updated: 2025/06/20 12:44:31 by anonymous     ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "pipex.h"

// Fork and process management functions (fork, execve, waitpid)
pid_t	create_process(void)
{
	pid_t	pid;

	pid = fork();
	if (pid == -1)
		perror("fork");
	return (pid);
}

void	execute_command(t_cmd *cmd, char **envp)
{
	if (execve(cmd->path, cmd->args, envp) == -1)
	{
		perror("execve");
		exit(EXIT_FAILURE);
	}
}

void	wait_processes(pid_t *pids, int count)
{
	int	i;
	int	status;

	i = 0;
	while (i < count)
	{
		if (waitpid(pids[i], &status, 0) == -1)
			perror("waitpid");
		i++;
	}
}

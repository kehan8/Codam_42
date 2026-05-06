/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   main.c                                             :+:    :+:            */
/*                                                     +:+                    */
/*   By: kdavet <kdavet@student.codam.nl>             +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/03/05 21:03:12 by kdavet        #+#    #+#                 */
/*   Updated: 2025/06/20 18:36:24 by anonymous     ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "pipex.h"

static void	free_cmd_args(char **cmd_args)
{
	int	i;

	if (!cmd_args)
		return ;
	i = 0;
	while (cmd_args[i])
		free(cmd_args[i++]);
	free(cmd_args);
}

static void	child_process(char *argv[], char **envp, int pipe_fd[2])
{
	int		input_fd;
	char	**cmd_args;
	char	*cmd_path;

	close(pipe_fd[0]);
	input_fd = open_input_file(argv[1]);
	if (input_fd == -1)
		exit(1);
	if (dup2(input_fd, STDIN_FILENO) == -1)
		exit(1);
	if (dup2(pipe_fd[1], STDOUT_FILENO) == -1)
		exit(1);
	close(input_fd);
	close(pipe_fd[1]);
	cmd_args = ft_split(argv[2], ' ');
	if (!cmd_args)
		exit(1);
	cmd_path = find_command_path(cmd_args[0], envp);
	if (!cmd_path)
	{
		free_cmd_args(cmd_args);
		exit(127);
	}
	execve(cmd_path, cmd_args, envp);
	exit(127);
}

static void	parent_process(char *argv[], char **envp, int pipe_fd[2])
{
	int		output_fd;
	char	**cmd_args;
	char	*cmd_path;

	close(pipe_fd[1]);
	output_fd = open_output_file(argv[4]);
	if (output_fd == -1)
		exit(1);
	if (dup2(pipe_fd[0], STDIN_FILENO) == -1)
		exit(1);
	if (dup2(output_fd, STDOUT_FILENO) == -1)
		exit(1);
	close(pipe_fd[0]);
	close(output_fd);
	cmd_args = ft_split(argv[3], ' ');
	if (!cmd_args)
		exit(1);
	cmd_path = find_command_path(cmd_args[0], envp);
	if (!cmd_path)
	{
		free_cmd_args(cmd_args);
		exit(127);
	}
	execve(cmd_path, cmd_args, envp);
	exit(127);
}

static int	get_exit_code(int status1, int status2)
{
	if (WIFEXITED(status1) && WEXITSTATUS(status1) != 0)
		return (WEXITSTATUS(status1));
	if (WIFEXITED(status2))
		return (WEXITSTATUS(status2));
	return (1);
}

int	main(int argc, char *argv[], char *envp[])
{
	int		pipe_fd[2];
	pid_t	pid1;
	pid_t	pid2;
	int		status1;
	int		status2;

	if (argc != 5)
		error_exit("Usage: ./pipex file1 cmd1 cmd2 file2", ERR_ARGS);
	if (create_pipe(pipe_fd) == -1)
		error_exit("Failed to create pipe", ERR_PIPE);
	pid1 = create_process();
	if (pid1 == -1)
		error_exit("Failed to fork", ERR_FORK);
	if (pid1 == 0)
		child_process(argv, envp, pipe_fd);
	pid2 = create_process();
	if (pid2 == -1)
		error_exit("Failed to fork", ERR_FORK);
	if (pid2 == 0)
		parent_process(argv, envp, pipe_fd);
	close(pipe_fd[0]);
	close(pipe_fd[1]);
	waitpid(pid1, &status1, 0);
	waitpid(pid2, &status2, 0);
	return (get_exit_code(status1, status2));
}

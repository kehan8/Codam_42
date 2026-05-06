/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   pipex.h                                            :+:    :+:            */
/*                                                     +:+                    */
/*   By: kdavet <kdavet@student.codam.nl>             +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/03/05 21:07:52 by kdavet        #+#    #+#                 */
/*   Updated: 2025/06/20 17:51:00 by anonymous     ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#ifndef PIPEX_H
# define PIPEX_H

# include <unistd.h>
# include <stdlib.h>
# include <fcntl.h>
# include <sys/types.h>
# include <sys/wait.h>
# include <string.h>
# include "libft.h"

// Error codes
# define ERR_ARGS	1
# define ERR_PIPE	2
# define ERR_FORK	3
# define ERR_FILE	4
# define ERR_CMD	5
# define ERR_MEM	6

// Struct
typedef struct s_cmd
{
	char	*path;
	char	**args;
	int		pipe_fd[2];
}	t_cmd;

// Functions
pid_t	create_process(void);
void	execute_command(t_cmd *cmd, char **envp);
void	wait_processes(pid_t *pids, int count);
int		create_pipe(int pipe_fd[2]);
void	redirect_io(int input_fd, int output_fd);
int		open_input_file(const char *filename);
int		open_output_file(const char *filename);
void	close_fd(int fd);
void	error_exit(const char *msg, int error_code);
void	cleanup_resources(t_cmd *cmds, int cmd_count);
char	*find_command_path(char *cmd, char **envp);
char	*search_in_paths(char **paths, char *cmd);
void	free_paths_array(char **paths);

#endif
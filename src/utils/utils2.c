#include "minishell.h"

int	ft_open_wronly_file(t_redir *redir)
{
	int	fd;

	if (redir->mode == DOUBLE)
		fd = open(redir->file, O_APPEND
				| O_WRONLY | O_CREAT, 0664);
	else
		fd = (open(redir->file, O_TRUNC | O_WRONLY
					| O_CREAT, 0664));
	if (fd > 0)
		return (fd);
	else
	{
		perror(redir->file);
		exit(EXIT_FAILURE);
	}
}

int	ft_open_ronly_file(t_redir *redir)
{
	int	fd;

	fd = open(redir->file, O_RDONLY);
	if (fd > 0)
		return (fd);
	else
	{
		perror(redir->file);
		exit(EXIT_FAILURE);
	}
}

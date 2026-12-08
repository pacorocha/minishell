#include "minishell.h"

void	free_array(char **array)
{
	int	i;

	i = 0;
	while (array[i])
	{
		free(array[i]);
		i++;
	}
	free(array);
}

int	free_pipes(t_shell *shell)
{
	int		i;

	i = 0;
	while (i < shell->n_cmds - 1)
	{
		free(shell->pipes[i]);
		i++;
	}
	free(shell->pipes);
	return (EXIT_SUCCESS);
}

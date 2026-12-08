#include "minishell.h"

static int	ft_chdir(char *path, t_list *lst, t_cmd *cmd)
{
	if (cmd->n_args == 1)
		return (chdir(find_var(lst, "HOME")->value));
	return (chdir(path));
}

int	builtin_cd(t_cmd *cmd, t_shell *shell)
{
	int		i;
	char	*buffer;

	i = ft_chdir(cmd->args[1], shell->env_vars, cmd);
	buffer = NULL;
	if (cmd->n_args > 2)
	{
		printf("%s\n", TOO_MANY_ARGS);
		return (EXIT_FAILURE);
	}
	if (i == -1)
	{
		printf("%s\n", NO_SUCH_FILE);
		return (EXIT_FAILURE);
	}
	if (i == 0)
		export_var(shell->env_vars, ft_strdup("PWD"), getcwd(buffer, 0));
	return (EXIT_SUCCESS);
}

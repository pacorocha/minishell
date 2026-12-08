#include "minishell.h"

char	**get_path_var(t_shell *shell)
{
	t_var	*envp;

	envp = find_var(shell->env_vars, "PATH");
	if (envp == NULL)
		return (NULL);
	return (ft_split(envp->value, ':'));
}

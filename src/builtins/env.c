#include "minishell.h"

void	print_var(void *void_var)
{
	t_var	*var;

	var = (t_var *)void_var;
	printf("%s=%s\n", var->key, var->value);
}

int	builtin_env(t_cmd *cmd, t_shell *shell)
{
	if (cmd->n_args > 1)
	{
		printf(TOO_MANY_ARGS);
		return (EXIT_FAILURE);
	}
	else
	{
		ft_lstiter(shell->env_vars, print_var);
		return (EXIT_SUCCESS);
	}
}

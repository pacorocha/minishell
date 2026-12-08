#include "minishell.h"

int	free_shell_tmp(t_shell *shell)
{
	free_cmds(shell);
	free_pipes(shell);
	close_all_fds();
	return (EXIT_SUCCESS);
}

void	free_tvar(void *tvar)
{
	t_var	*var;

	var = (t_var *)tvar;
	free(var->key);
	free(var->value);
	free(var);
}

int	free_shell(t_shell *shell)
{
	ft_lstclear(&shell->env_vars, free_tvar);
	free(shell->action);
	return (EXIT_SUCCESS);
}

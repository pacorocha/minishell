#include "minishell.h"

static char	*get_current_directory(void)
{
	return (getcwd(NULL, 0));
}

int	builtin_pwd(void)
{
	char	*cwd;

	cwd = get_current_directory();
	if (cwd)
	{
		write(STDOUT_FILENO, cwd, ft_strlen(cwd));
		write(STDOUT_FILENO, "\n", 1);
		free(cwd);
		return (0);
	}
	else
		return (1);
}

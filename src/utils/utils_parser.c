#include "minishell.h"

int	count_splitted_2d(char **s_arr)
{
	int	n;

	n = 0;
	while (s_arr[n] != 0)
	{
		n++;
	}
	return (n);
}

int	count_splitted_3d(char ***s_arr)
{
	int	n;

	n = 0;
	while (s_arr[n] != 0)
	{
		n++;
	}
	return (n);
}

int	count_lst_lst(t_list **lst)
{
	int	n;

	n = 0;
	if (!lst)
		return (n);
	while (lst[n] != 0)
	{
		n++;
	}
	return (n);
}

#include "../libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void*))
{
	t_list	*tmp;
	t_list	*tmpnext;

	tmp = *lst;
	while (tmp)
	{
		tmpnext = tmp->next;
		del(tmp->content);
		free(tmp);
		tmp = tmpnext;
	}
	*lst = 0;
}

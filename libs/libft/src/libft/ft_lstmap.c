#include "../libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*newlst;
	t_list	*newel;
	t_list	*tmp;

	newlst = 0;
	tmp = lst;
	while (tmp)
	{
		newel = ft_lstnew(f(tmp->content));
		if (newel == 0)
		{
			ft_lstclear(&newlst, del);
			return (0);
		}
		ft_lstadd_back(&newlst, newel);
		tmp = tmp->next;
	}
	return (newlst);
}

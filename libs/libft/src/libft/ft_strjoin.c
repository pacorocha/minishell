#include "../libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*newstr;
	int		lensrc;
	int		lendst;

	lensrc = ft_strlen(s1);
	lendst = ft_strlen(s2);
	newstr = malloc(sizeof(char) * (lensrc + lendst + 1));
	if (newstr == 0)
		return (0);
	ft_memcpy(newstr, s1, lensrc);
	ft_memcpy(newstr + lensrc, s2, lendst);
	newstr[lensrc + lendst] = 0;
	return (newstr);
}

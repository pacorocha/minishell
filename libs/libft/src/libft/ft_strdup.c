#include "../libft.h"

char	*ft_strdup(const char *s1)
{
	size_t	s1len;
	char	*scopy;

	s1len = ft_strlen(s1);
	scopy = malloc((sizeof(char) * s1len) + 1);
	if (scopy == 0)
		return (0);
	ft_memcpy(scopy, s1, s1len + 1);
	return (scopy);
}

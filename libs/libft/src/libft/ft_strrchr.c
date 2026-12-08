#include "../libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int		shift;
	char	*last;

	shift = 0;
	last = 0;
	while (s[shift] != 0)
	{
		if (s[shift] == (char)c)
			last = (char *)s + shift;
		shift++;
	}
	if (c == 0 && last == 0)
		return ((char *)s + shift);
	return (last);
}

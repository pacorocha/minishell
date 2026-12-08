#include "../libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t	shift;

	shift = 0;
	while (shift < n)
	{
		if (((char *)s)[shift] == (char)c)
			return ((void *)(s + shift));
		shift++;
	}
	return (0);
}

#include "../libft.h"

void	*ft_memccpy(void *dst, const void *src, int c, size_t n)
{
	size_t	shift;

	shift = 0;
	if (dst == 0 && src == 0)
		return (0);
	while (shift < n)
	{
		((char *)dst)[shift] = ((char *)src)[shift];
		if (((char *)src)[shift] == (char)c)
			return (dst + shift + 1);
		shift++;
	}
	return (0);
}

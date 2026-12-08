#include "../libft.h"

int	ternary(int eval, int a, int b)
{
	if (eval)
		return (a);
	else
		return (b);
}

int	ft_atoi(const char *str)
{
	int	nbr;
	int	i;
	int	isneg;

	nbr = 0;
	i = 0;
	isneg = 0;
	while (str[i] == ' ' || str[i] == '\n' || str[i] == '\t' || str[i] == '\r'
		|| str[i] == '\f' || str[i] == '\v')
		i++;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			isneg = 1;
		i++;
	}
	while (str[i] == 0)
		i++;
	while (str[i] != 0 && ft_isdigit(str[i]))
	{
		nbr = str[i] - '0' + nbr * 10;
		i++;
	}
	return (nbr * (ternary(isneg, -1, 1)));
}

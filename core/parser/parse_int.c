#include "../../push_swap.h"

int	is_valid_number(const char *s, int len)
{
	long	n;
	int		i;
	int		sign;

	i = 0;
	sign = 1;
	if (s[i] == '-' || s[i] == '+')
	{
		if (s[i] == '-')
			sign = -1;
		i++;
	}
	if (i == len)
		return (0);
	n = 0;
	while (i < len)
	{
		if (!(s[i] >= '0' && s[i] <= '9'))
			return (0);
		n = n * 10 + (s[i++] - '0');
		if ((sign == 1 && n > 2147483647) || (sign == -1 && n > 2147483648L))
			return (0);
	}
	return (1);
}

int	ft_atoi(const char *s)
{
	int sign;
	long result;

	sign = 1;
	result = 0;
	if (*s == '-' || *s == '+')
	{
		if (*s == '-')
			sign = -1;
		s++;
	}
	while (*s >= '0' && *s <= '9')
	{
		result = result * 10 + (*s - '0');
		s++;
	}
	return ((int)(result * sign));
}
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ekariavk <ekariavk@student.42vienna.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 14:39:45 by ekariavk          #+#    #+#             */
/*   Updated: 2026/11/03 14:39:58 by ekariavk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static void	ft_format(va_list *args, char c, int *res)
{
	if (c == 'c')
		ft_putchar_fd(va_arg(*args, int), 1, res);
	if (c == 's')
		ft_putstr_fd(va_arg(*args, char *), 1, res);
	if (c == 'p')
		ft_putptr_fd(va_arg(*args, void *), 1, res);
	if (c == 'd')
		ft_putnbr_fd(va_arg(*args, int), 1, res);
	if (c == 'i')
		ft_putnbr_fd(va_arg(*args, int), 1, res);
	if (c == 'u')
		ft_putunnbr_fd(va_arg(*args, unsigned int), 1, res);
	if (c == 'x' || c == 'X')
		ft_puthex(va_arg(*args, unsigned int), c, res);
	return ;
}

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		res;
	size_t	i;

	va_start(args, format);
	res = 0;
	i = 0;
	while (format[i] != '\0')
	{
		if (format[i] == '%')
		{
			if (format[++i] == '%')
				ft_putchar_fd('%', 1, &res);
			else if (format[i] != '\0')
			{
				ft_format(&args, format[i], &res);
			}
		}
		else
			ft_putchar_fd(format[i], 1, &res);
		++i;
	}
	va_end(args);
	return (res);
}

/*

#include <stdio.h>

int	main(void)
{
	char	*s;

	s = NULL;
	printf("%d, %d", printf("%s\n", s), ft_printf("%s\n", s));
	return (0);
}
*/

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putptr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ekariavk <ekariavk@student.42vienna.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 14:41:56 by ekariavk          #+#    #+#             */
/*   Updated: 2026/11/03 14:41:58 by ekariavk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_putptr_fd(void *v, int fd, int *res)
{
	unsigned long long	ptr;
	char				hex[17];
	int					i;

	if (!v)
	{
		ft_putstr_fd("(nil)", 1, res);
		return ;
	}
	ft_putstr_fd("0x", fd, res);
	ptr = (unsigned long long)v;
	if (ptr == 0)
	{
		ft_putchar_fd('0', fd, res);
		return ;
	}
	i = 0;
	while (ptr > 0)
	{
		hex[i++] = "0123456789abcdef"[ptr % 16];
		ptr /= 16;
	}
	while (i > 0)
		ft_putchar_fd(hex[--i], fd, res);
}

// #include <stdio.h>
// int	main(void)
// {
// 	int n;
// 	char *s = "nuno";
// 	n = printf("%p\n", s);
// 	printf("%d\n", n);
// 	n = ft_printf("%p\n", s);
// 	ft_printf("%d\n", n);

// 	char *su;
// 	su = NULL;
// 	n = printf("%s\n", su);
// 	printf("%d\n", n);
// 	n = ft_printf("%s\n", su);
// 	ft_printf("%d\n", n);
// 	return (0);
// }

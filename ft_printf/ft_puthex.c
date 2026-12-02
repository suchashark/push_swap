/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ekariavk <ekariavk@student.42vienna.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 14:41:36 by ekariavk          #+#    #+#             */
/*   Updated: 2026/11/03 14:41:37 by ekariavk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_puthex(unsigned int n, char c, int *res)
{
	char		*ref;

	ref = "0123456789ABCDEF";
	if (c == 'x')
		ref = "0123456789abcdef";
	if (n > 15)
		ft_puthex(n / 16, c, res);
	ft_putchar_fd(ref[n % 16], 1, res);
	return ;
}
/*
#include <stdio.h>
int	main(void)
{
	unsigned int	vals[] = {0, 15, 16, 255, 48879, 0x7fffffff, 0xffffffff};
	int				a;
	int				b;

	for (int i = 0; i < 7; i++)
	{
		a = printf("%x %X|", vals[i], vals[i]);
		printf(" ret=%d\n", a);
		b = ft_printf("%x %X|", vals[i], vals[i]);
		printf(" ret=%d\n", b);
	}
	char *s = "nuno";
	printf("%p\n", s);
	ft_printf("%p\n", s);
	return (0);
}
*/

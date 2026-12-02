/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putunnbr_fd.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ekariavk <ekariavk@student.42vienna.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 14:42:26 by ekariavk          #+#    #+#             */
/*   Updated: 2026/11/03 14:42:28 by ekariavk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_putunnbr_fd(unsigned int n, int fd, int *res)
{
	if (n > 9)
		ft_putunnbr_fd(n / 10, fd, res);
	ft_putchar_fd(n % 10 + '0', fd, res);
	return ;
}
/*
#include <stdio.h>
int main (){

	unsigned int i = 0;
	printf("%u \n", i - 1);
	ft_printf("%u \n", i - 1);
	
	return (0);
}
*/

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putchar_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ekariavk <ekariavk@student.42vienna.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 14:41:22 by ekariavk          #+#    #+#             */
/*   Updated: 2026/11/03 14:41:23 by ekariavk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_putchar_fd(char c, int fd, int *res)
{
	write(fd, &c, 1);
	++(*res);
	return ;
}
/*
#include <stdio.h>
int main (){

	char s = '=';
	int n = printf("%c \n", s);
	printf("%d \n", n);
	n = ft_printf("%c \n", s);
	printf("%d \n", n);
	return (0);
}
*/

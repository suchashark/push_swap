/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ekariavk <ekariavk@student.42vienna.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 14:42:07 by ekariavk          #+#    #+#             */
/*   Updated: 2026/11/03 14:42:15 by ekariavk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_putstr_fd(char *s, int fd, int *res)
{
	if (s)
	{
		write(fd, s, ft_strlen(s));
		*res = *res + ft_strlen(s);
	}
	else
	{
		write(fd, "(null)", 6);
		*res = *res + 6;
	}
	return ;
}
/*

#include <stdio.h>
int main (){

	char *s = "GLGJFRD689g";
	int n = printf("%s \n", s);
	printf("%d \n", n);
	n = ft_printf("%s \n", s);
	printf("%d \n", n);
	
	return (0);
}
*/

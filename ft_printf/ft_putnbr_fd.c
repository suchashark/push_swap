/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ekariavk <ekariavk@student.42vienna.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 14:41:44 by ekariavk          #+#    #+#             */
/*   Updated: 2026/11/03 14:41:45 by ekariavk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_putnbr_fd(int n, int fd, int *con)
{
	long int	res;

	res = n;
	if (res < 0)
	{
		ft_putchar_fd('-', fd, con);
		res = res * (-1);
	}
	if (res > 9)
		ft_putnbr_fd(res / 10, fd, con);
	ft_putchar_fd(res % 10 + '0', fd, con);
	return ;
}
/*


#include <stdio.h>
int	main(void)
{		
	int n;
	int s = -1205;
	n = printf("%d\n", s);
	printf("%d\n", n);
	n = ft_printf("%d\n", s);
	ft_printf("%d\n", n);
	return (0);
}
*/

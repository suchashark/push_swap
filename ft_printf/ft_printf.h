/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ekariavk <ekariavk@student.42vienna.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 14:40:58 by ekariavk          #+#    #+#             */
/*   Updated: 2026/11/03 14:41:08 by ekariavk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H
# include <unistd.h>
# include <stdarg.h>

void	ft_putchar_fd(char c, int fd, int *res);
void	ft_puthex(unsigned int n, char c, int *res);
void	ft_putnbr_fd(int n, int fd, int *res);
void	ft_putptr_fd(void *v, int fd, int *res);
void	ft_putstr_fd(char *s, int fd, int *res);
void	ft_putunnbr_fd(unsigned int n, int fd, int *res);
size_t	ft_strlen(const char *str);
int		ft_printf(const char *input, ...);
#endif

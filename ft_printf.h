/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wgourmat <wgourmat@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 15:50:43 by wgourmat          #+#    #+#             */
/*   Updated: 2026/11/25 11:20:40 by wgourmat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>

int	ft_printf(const char *format, ...);
int	ft_putchar(char c);
int	ft_send(const char format, va_list *args);
int	ft_putstr(char *str);
int	ft_putnbr(int nb);
int	ft_putnbrbase(unsigned int num, char *base);
int	ft_putunsigned(unsigned int nb);
long	ft_strlen(char *str);
int	ft_putnbrbaselong(unsigned long num, char *base);
int	ft_printadress(void *ptr);

#endif

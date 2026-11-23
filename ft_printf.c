/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wgourmat <wgourmat@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 02:37:23 by wgourmat          #+#    #+#             */
/*   Updated: 2026/11/23 15:03:13 by wgourmat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_send(const char format, va_list *args)
{
	if (format == 'c')
		return (ft_putchar(va_arg(*args, int)));
	if (format == 's')
		return (ft_putstr(va_arg(*args, char *)));
	if (format == '%')
		return (ft_putchar('%'));
	if (format == 'd' || format == 'i')
		return (ft_putnbr(va_arg(*args, int)));
	if (format == 'u')
		return (ft_putunsigned(va_arg(*args, unsigned int)));
	if (format == 'x')
		return (ft_putnbrbase(va_arg(*args, unsigned int), "0123456789abcdef"));
	if (format == 'X')
		return (ft_putnbrbase(va_arg(*args, unsigned int), "0123456789ABCDEF"));
	if (format == 'p')
		return (ft_printadress(va_arg(*args, void *)));
	return (0);
}

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		i;
	int		count;
	int		out;

	if (!format)
		return (-1);
	i = -1;
	count = 0;
	va_start(args, format);
	while (format[++i])
	{
		if (format[i] == '%' && format[i + 1])
			out = ft_send(format[++i], &args);
		else
			out = ft_putchar(format[i]);
		if (out == -1)
		{
			va_end(args);
			return (-1);
		}
		count += out;
	}
	va_end (args);
	return (count);
}

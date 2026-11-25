/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_chars.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wgourmat <wgourmat@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 02:37:16 by wgourmat          #+#    #+#             */
/*   Updated: 2026/11/25 11:19:33 by wgourmat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <unistd.h>

int	ft_putchar(char c)
{
	int	out;

	out = write(1, &c, 1);
	return (out);
}

int	ft_putstr(char *str)
{
	int	i;
	int	out;

	if (!str)
		return (write(1, "(null)", 6));
	i = 0;
	out = 0;
	while (str[i])
	{
		out = ft_putchar(str[i]);
		if (out == -1)
			return (-1);
		i++;
	}
	return (i);
}

int	ft_printadress(void *ptr)
{
	unsigned long	p;
	int				out;
	int				gr;

	p = (unsigned long)ptr;
	if (!ptr)
		return (write(1, "(nil)", 5));
	gr = ft_putstr("0x");
	if (gr == -1)
		return (-1);
	out = ft_putnbrbaselong(p, "0123456789abcdef");
	if (out == -1)
		return (-1);
	return (out + 2);
}

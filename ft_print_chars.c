/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_chars.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wgourmat <wgourmat@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 02:37:16 by wgourmat          #+#    #+#             */
/*   Updated: 2026/11/20 19:13:47 by wgourmat         ###   ########.fr       */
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

	i = 0;
	while (str[i])
	{
		out = ft_putchar(str[i]);
		i++;
	}
	return (out);
}

int	printadress(void *ptr)
{
	int	p;

	p = (int)ptr;
	if (!ptr)
		return (- 1);
	
}

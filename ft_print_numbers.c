/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_numbers.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wgourmat <wgourmat@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 02:37:19 by wgourmat          #+#    #+#             */
/*   Updated: 2026/11/20 19:01:30 by wgourmat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while(str[i])
		i++;
	return(i);
}

int	ft_putnbr(int nb)
{
	long num;
	int	out;

	num = nb;
	if (nb < 0)
	{
		ft_putchar('-');
		num = -num;
	}
	if (nb > 9)
		ft_putnbr(nb / 10);
	out = ft_putchar((nb % 10) + '0');
	return (out);
}

int	ft_putunsigned(int nb)
{
	unsigned long num;
	int	out;

	num = nb;
	if (nb < 0)
	{
		ft_putchar('-');
		num = -num;
	}
	if (nb > 9)
		ft_putnbr(nb / 10);
	out = ft_putchar((nb % 10) + '0');
	return (out);
}

int	ft_putnbrbase(unsigned int num, char *base)
{
	unsigned int	length;
	int				out;

	out = 0;
	length = ft_strlen(base);
	// if(num < 0)
	// {
	// 	ft_putchar('-');
	// 	num = -num;
	// }
	if (num >= length)
		out = out + ft_putnbrbase(num / length, base);
	out = out + ft_putchar(base[num % length]);
	return (out);
}

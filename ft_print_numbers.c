/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_numbers.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wgourmat <wgourmat@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 02:37:19 by wgourmat          #+#    #+#             */
/*   Updated: 2026/11/25 11:19:46 by wgourmat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

long	ft_strlen(char *str)
{
	long	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

int	ft_putnbr(int nb)
{
	long	num;
	int		out;
	int		temp;

	temp = 0;
	out = 0;
	num = nb;
	if (num < 0)
	{
		if (ft_putchar('-') == -1)
			return (-1);
		num = -num;
		out = 1;
	}
	if (num > 9)
	{
		temp = ft_putnbr(num / 10);
		if (temp == -1)
			return (-1);
	}
	out += temp;
	temp = ft_putchar((num % 10) + '0');
	if (temp == -1)
		return (-1);
	return (out + temp);
}

int	ft_putunsigned(unsigned int nb)
{
	unsigned long	num;
	int				out;
	int				temp;

	num = nb;
	out = 0;
	temp = 0;
	if (num > 9)
	{
		temp = ft_putunsigned(num / 10);
		if (temp == -1)
			return (-1);
		out += temp;
	}
	temp = ft_putchar((num % 10) + '0');
	if (temp == -1)
		return (-1);
	return (out + temp);
}

int	ft_putnbrbase(unsigned int num, char *base)
{
	unsigned int	length;
	int				out;
	int				temp;

	out = 0;
	length = ft_strlen(base);
	if (num >= length)
	{
		out = ft_putnbrbase(num / length, base);
		if (out == -1)
			return (-1);
	}
	temp = ft_putchar(base[num % length]);
	if (temp == -1)
		return (-1);
	return (out + temp);
}

int	ft_putnbrbaselong(unsigned long num, char *base)
{
	unsigned long	length;
	int				out;
	int				temp;

	temp = 0;
	out = 0;
	length = ft_strlen(base);
	if (num >= length)
	{
		temp = temp + ft_putnbrbaselong(num / length, base);
		if (temp == -1)
			return (-1);
		out += temp;
	}
	temp = ft_putchar(base[num % length]);
	if (temp == -1)
		return (-1);
	out += temp;
	return (out);
}

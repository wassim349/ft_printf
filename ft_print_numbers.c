/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_numbers.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wgourmat <wgourmat@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 02:37:19 by wgourmat          #+#    #+#             */
/*   Updated: 2026/11/20 20:48:57 by wgourmat         ###   ########.fr       */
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
	int	temp;

	temp = 0;
	out = 0;
	num = nb;
	if (num < 0)
	{
		temp = ft_putchar('-');
		if (temp == -1)
			return (-1);
		num = -num;
		out += temp;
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
	unsigned long num;
	int	out;
	int	temp;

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

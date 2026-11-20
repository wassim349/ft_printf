/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wgourmat <wgourmat@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 02:37:23 by wgourmat          #+#    #+#             */
/*   Updated: 2026/11/20 20:57:45 by wgourmat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
// Dans les fonctions qui appellent ft_putchar (ft_putstr, ft_putnbr, ft_putnbr_base)
// À chaque appel, vérifie le résultat : s’il vaut -1, tu retournes -1 tout de suite,
//  sans continuer. Sinon, tu l’ajoutes à ton compteur local.
int	ft_send(const char format, va_list *args)
{
	if (format == 'c')
		return (ft_putchar(va_arg(*args, int)));
	if (format == 's')
		return (ft_putstr(va_arg(*args, char *)));
	if (format == '%')
		return (ft_putchar('%'));
	if (format == 'd' || format == 'i')
		return (ft_putnbr(va_arg(*args, int))); // nb positifs int_min
	if (format == 'u')
		return (ft_putunsigned(va_arg(*args, unsigned int)));
	if (format == 'x')
		return (ft_putnbrbase(va_arg(*args, unsigned int), "0123456789abcdef"));           // maj ou minusCULES base 16 minuscules
	if (format == 'X')
		return (ft_putnbrbase(va_arg(*args, unsigned int), "0123456789ABCDEF"));
	if (format == 'p')
		return (ft_printadress(va_arg(*args, void *)));
	return (0);
}


int	ft_printf(const char *format, ...)
{
	va_list	args;
	size_t	i;
	int	count;
	int	out;

	if (!format)
		return (-1);
	i = 0;
	count = 0;
	va_start(args, format);
	while(format[i])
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
		i++;
		count += out;
	}
	va_end (args);
	return (count);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaooli2 <joaooli2@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 15:54:43 by joaooli2          #+#    #+#             */
/*   Updated: 2026/12/01 16:35:03 by joaooli2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printaux(char type, va_list *args)
{
	if (type == 'c')
		return (ft_putchar(va_arg(*args, int)));
	if (type == 's')
		return (ft_putstr(va_arg(*args, char *)));
	if (type == 'p')
		return (ft_putptr(va_arg(*args, void *)));
	if (type == 'u')
		return (ft_putnbr(va_arg(*args, unsigned int)));
	if (type == 'd' || type == 'i')
		return (ft_putnbr(va_arg(*args, int)));
	if (type == 'x')
		return (ft_puthexlower(va_arg(*args, unsigned int)));
	if (type == 'X')
		return (ft_puthexhigher(va_arg(*args, unsigned int)));
	if (type == '%')
		return (ft_putchar('%'));
	return (0);
}

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		i;
	int		count;

	if (!format)
		return (-1);
	va_start (args, format);
	i = 0;
	count = 0;
	while (format[i])
	{
		if (format[i] == '%' && format[i + 1])
		{
			count += ft_printaux(format[i + 1], &args);
			i++;
		}
		else if (format[i] != '%')
			count += write(1, &format[i], 1);
		i++;
	}
	va_end(args);
	return (count);
}

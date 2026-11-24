/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaooli2 <joaooli2@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 15:54:43 by joaooli2          #+#    #+#             */
/*   Updated: 2026/11/24 21:32:55 by joaooli2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printf(const char *format, ...)
{
	va_list args;
	int i;
	int count;

	va_start (args, format);
	i = 0;
	count = 0;
	while (format[i])
	{
		if (ft_isprint(format[i]) && format[i] != '%')
		{
			write(1, &format[i], 1);
			count++;
		}
		if (format[i] == '%')
		{
			write(1, &format[i], 1);
			count++;
		}
		i++;
	}
	va_end(args);
	return (count);
}

int main()
{
	int nreal = printf("hello my name is Laura and i'm 23 years old\n");
	printf("returned: %d\n", nreal);
	
	int n = ft_printf("hello my name is Laura and i'm 23 years old\n");
	printf("returned: %d\n", n);
	
	/* ft_printf("hello my name is %s and i'm %d years old\n", "Laura", 22); */
}
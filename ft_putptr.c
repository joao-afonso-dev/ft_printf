/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putptr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaooli2 <joaooli2@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 17:22:48 by joaooli2          #+#    #+#             */
/*   Updated: 2026/12/01 16:37:22 by joaooli2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putptr(void *str)
{
	unsigned long	address;
	int				count;

	address = (unsigned long)str;
	if (address == 0)
		return (write(1, "(nil)", 5));
	count = write(1, "0x", 2);
	count += ft_puthexlower(address);
	return (count);
}
/* 
int main(void)
{
	int x;
	int len = ft_putptr(&x);
	printf("\n%d | %p\n", len, (void *)&x);
	ft_putptr(NULL);
} */
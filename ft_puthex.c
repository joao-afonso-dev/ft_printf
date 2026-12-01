/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaooli2 <joaooli2@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 19:30:47 by joaooli2          #+#    #+#             */
/*   Updated: 2026/12/01 16:37:22 by joaooli2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_puthex_base(unsigned long nb, char *base)
{
	int	count;

	count = 0;
	if (nb >= 16)
		count += ft_puthex_base(nb / 16, base);
	count += write(1, &base[nb % 16], 1);
	return (count);
}

int	ft_puthexlower(unsigned long nb)
{
	return (ft_puthex_base(nb, "0123456789abcdef"));
}

int	ft_puthexhigher(unsigned long nb)
{
	return (ft_puthex_base(nb, "0123456789ABCDEF"));
}

/* int main()
{
	ft_puthex(0);
	ft_puthex(16);
	ft_puthex(255);
} */
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaooli2 <joaooli2@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/11 11:41:21 by joaooli2          #+#    #+#             */
/*   Updated: 2026/12/01 16:37:22 by joaooli2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr(long int nb)
{
	char	a;
	int		i;

	i = 1;
	if (nb < 0)
	{
		write (1, "-", 1);
		nb = nb * -1;
		i++;
	}
	if (nb <= 9)
	{
		a = nb + '0';
		write (1, &a, 1);
	}
	else
	{
		i += ft_putnbr (nb / 10);
		ft_putnbr (nb % 10);
	}
	return (i);
}

/* int main(void)
{
	ft_putnbr(-2147483648);
} */
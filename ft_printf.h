/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaooli2 <joaooli2@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 16:33:33 by joaooli2          #+#    #+#             */
/*   Updated: 2026/12/01 16:41:18 by joaooli2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdio.h>
# include <stdarg.h>
# include <unistd.h>

int		ft_printf(const char *format, ...);
int		ft_printaux(char type, va_list *args);
int		ft_putchar(char c);
int		ft_putnbr(long int nb);
int		ft_putstr(char *str);
int		ft_putptr(void *ptr);
int		ft_puthexlower(unsigned long nb);
int		ft_puthexhigher(unsigned long nb);

#endif
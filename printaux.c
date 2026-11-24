/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   printaux.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaooli2 <joaooli2@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 18:34:18 by joaooli2          #+#    #+#             */
/*   Updated: 2026/11/23 18:45:49 by joaooli2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

Ask yourself
%c	What if the char is 0? Does it still count as printed?
%s	What if the pointer is NULL?
%p	What is printed for a NULL pointer? What prefix does a normal one have? What type should you read with va_arg?
%d / %i	What about INT_MIN? Why is -n dangerous there?
%u	What type do you read, and why does it matter for negative inputs?
%x / %X	How do you convert to base 16 without a buffer? What does a negative int print as?
%%	Does it consume an argument?


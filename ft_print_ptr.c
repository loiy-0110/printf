/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_print_ptr.c                                    :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: labusheh <labusheh@student.42amman.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/18 19:09:35 by labusheh         #+#    #+#              */
/*   Updated: 2026/10/19 05:11:48 by labusheh        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_print_ptr_hex(unsigned long long num)
{
	int	len;

	len = 0;
	if (num >= 16)
	{
		len += ft_print_ptr_hex(num / 16);
		len += ft_print_ptr_hex(num % 16);
	}
	else
	{
		len += ft_print_char("0123456789abcdef"[num]);
	}
	return (len);
}

int	ft_print_ptr(unsigned long long ptr)
{
	int	len;

	len = 0;
	if (!ptr)
	{
		write(1, "(nil)", 5);
		return (5);
	}
	write(1, "0x", 2);
	len += 2;
	len += ft_print_ptr_hex(ptr);
	return (len);
}

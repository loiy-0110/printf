/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_print_hex.c                                    :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: labusheh <labusheh@student.42amman.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/18 18:04:40 by labusheh         #+#    #+#              */
/*   Updated: 2026/12/31 08:43:32 by labusheh        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_hex(unsigned int num, const char format)
{
	int	len;

	len = 0;
	if (num >= 16)
	{
		len += ft_print_hex(num / 16, format);
		len += ft_print_hex(num % 16, format);
	}
	else
	{
		if (format == 'X')
			len += ft_print_char("0123456789ABCDEF"[num]);
		else
			len += ft_print_char("0123456789abcdef"[num]);
	}
	return (len);
}

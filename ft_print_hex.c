/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_hex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sofdomin <sofdomin@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 14:58:57 by sofdomin          #+#    #+#             */
/*   Updated: 2026/12/02 15:12:05 by sofdomin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static char	hex_digit(int rem, int uppercase)
{
	if (rem < 10)
		return (rem + '0');
	if (uppercase)
		return ('A' + rem - 10);
	return ('a' + rem - 10);
}

static int	write_hex_digit(int rem, int uppercase)
{
	char	c;

	c = hex_digit(rem, uppercase);
	return (ft_print_char(c));
}

int	ft_print_hex(unsigned long	n, int	uppercase)
{
	int	counter;
	int	written;

	counter = 0;
	if (n >= 16)
	{
		counter = ft_print_hex(n / 16, uppercase);
		if (counter < 0)
			return (-1);
	}
	written = write_hex_digit(n % 16, uppercase);
	if (written < 0)
		return (-1);
	return (counter + written);
}

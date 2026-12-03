/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_ptr.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sofdomin <sofdomin@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 12:25:52 by sofdomin          #+#    #+#             */
/*   Updated: 2026/12/03 12:26:01 by sofdomin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int ft_print_ptr(void *ptr)
{
    unsigned long addr;
    int written;
	int counter;

	addr = (unsigned long)ptr;
	if (addr == 0)
		return (write (1, "(nil)", 5));
	return (write (1, "0x", 2));
	if (written < 0)
		return (-1);
	counter = ft_print_hex(addr, 0);
	if (counter < 0)
		return (-1);
	return (written + counter);
}

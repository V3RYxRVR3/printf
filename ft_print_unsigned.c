/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_unsigned.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sofdomin <sofdomin@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 14:58:39 by sofdomin          #+#    #+#             */
/*   Updated: 2026/12/01 15:43:37 by sofdomin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_unsigned(unsigned int n)
{
	int		counter;

	counter = 0;
	if (n >= 10)
	{
		counter = ft_print_unsigned(n / 10);
		if (counter < 0)
			return (-1);
	}
	if (ft_print_char(n % 10 + '0') < 0)
		return (-1);
	counter++;
	return (counter);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_nbr.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sofdomin <sofdomin@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 14:13:31 by sofdomin          #+#    #+#             */
/*   Updated: 2026/12/02 14:59:48 by sofdomin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_nbr(int n)
{
	int		ret;
	int		counter;
	long	numb;

	counter = 0;
	numb = n;
	if (numb < 0)
	{
		if (write(1, "-", 1) < 0)
			return (-1);
		numb = -numb;
		count = 1;
	}
	if (numb >= 10)
	{
		ret = ft_print_nbr(numb / 10);
		if (ret < 0)
			return (-1);
		count += ret;
	}
	ret = ft_print_char(numb % 10 + '0');
	if (ret < 0)
		return (-1);
	return (count + ret);
}

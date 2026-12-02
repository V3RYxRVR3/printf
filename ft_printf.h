/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sofdomin <sofdomin@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 11:57:11 by sofdomin          #+#    #+#             */
/*   Updated: 2026/12/01 21:51:58 by sofdomin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>
# include <stdlib.h>
# include <stddef.h>

int	ft_print_char(int c);
int	ft_print_hex(unsigned long	n, int	uppercase);
int	ft_print_nbr(int n);
int ft_print_ptr(void *ptr);
int ft_print_str(char *s);
int	ft_print_unsigned(unsigned int n);
int ft_printf(const char *format, ...);

#endif
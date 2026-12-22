/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: micatabo <micatabo@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/28 20:15:01 by micatabo          #+#    #+#             */
/*   Updated: 2026/05/29 19:56:57 by micatabo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_len_hex(unsigned int i)
{
	int	len;

	len = 0;
	while (i != 0)
	{
		len++;
		i /= 16;
	}
	return (len);
}

static void	ft_hexadecimal(unsigned int i, const char c)
{
	if (i >= 16)
	{
		ft_hexadecimal(i / 16, c);
		ft_hexadecimal(i % 16, c);
	}
	else
	{
		if (i < 10)
		{
			ft_putchar(i + '0');
		}
		else
		{
			if (c == 'x')
				ft_putchar(i - 10 + 'a');
			if (c == 'X')
				ft_putchar(i - 10 + 'A');
		}
	}
}

int	ft_puthex(unsigned long n, const char c)
{
	if (n == 0)
		return (ft_putchar('0'));
	else
		ft_hexadecimal(n, c);
	return (ft_len_hex(n));
}

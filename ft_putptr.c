/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putptr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: micatabo <micatabo@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/28 20:16:01 by micatabo          #+#    #+#             */
/*   Updated: 2026/05/29 20:08:55 by micatabo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_len_ptr(unsigned long long i)
{
	int	len;

	len = 0;
	while (i > 0)
	{
		len++;
		i /= 16;
	}
	return (len);
}

static void	ft_pointer(unsigned long long i)
{
	if (i >= 16)
	{
		ft_pointer(i / 16);
		ft_pointer(i % 16);
	}
	else
	{
		if (i < 10)
		{
			ft_putchar(i + '0');
		}
		else
		{
			ft_putchar(i - 10 + 'a');
		}
	}
}

int	ft_putptr(unsigned long long i)
{
	int	len;

	len = 0;
	if (!i)
		return (ft_putstr("(nil)"));
	len += ft_putstr("0x");
	if (i == 0)
	{
		len += ft_putchar('0');
	}
	else
	{
		ft_pointer(i);
		len += ft_len_ptr(i);
	}
	return (len);
}

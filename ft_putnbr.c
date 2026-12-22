/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: micatabo <micatabo@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/28 20:11:26 by micatabo          #+#    #+#             */
/*   Updated: 2026/05/28 23:54:09 by micatabo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr(long n)
{
	int	size;

	size = 0;
	if (n == 0)
	{
		size += ft_putchar('0');
	}
	if (n < 0)
	{
		size += ft_putchar('-');
		n = -n;
	}
	if (n > 0)
		size += ft_putunsigned((unsigned int)n);
	return (size);
}

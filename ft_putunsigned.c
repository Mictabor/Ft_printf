/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putunsigned.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: micatabo <micatabo@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/28 19:23:47 by micatabo          #+#    #+#             */
/*   Updated: 2026/05/29 20:13:33 by micatabo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putunsigned(unsigned int i)
{
	int	size;

	size = 0;
	if (i == 0)
	{
		size += ft_putchar('0');
	}
	else
	{
		if ((i / 10) != 0)
		{
			ft_putunsigned(i / 10);
		}
		ft_putchar((i % 10) + '0');
		while (i > 0)
		{
			i /= 10;
			size++;
		}
	}
	return (size);
}

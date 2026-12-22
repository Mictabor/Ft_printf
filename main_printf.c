/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main_printf.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: micatabo <micatabo@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/29 19:23:43 by micatabo          #+#    #+#             */
/*   Updated: 2026/06/25 12:52:51 by micatabo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdio.h>

int	main(void)
{
	int		a = 42;
	char		*c = "Hello, 42!";
	unsigned int	u = 4294967295u;
	void		*ptr = &a;

	printf("printf:  char: %c\n", 'A');
	ft_printf("ft_printf: char: %c\n", 'A');

	printf("printf:  string: %s\n", c);
	ft_printf("ft_printf: string: %s\n", c);

	printf("printf:  pointer: %p\n", ptr);
	ft_printf("ft_printf: pointer: %p\n", ptr);

	printf("printf:  decimal: %d\n", a);
	ft_printf("ft_printf: decimal: %d\n", a);

	printf("printf:  integer: %i\n", -a);
	ft_printf("ft_printf: integer: %i\n", -a);

	printf("printf:  unsigned: %u\n", u);
	ft_printf("ft_printf: unsigned: %u\n", u);

	printf("printf:  hex lower: %x\n", a);
	ft_printf("ft_printf: hex lower: %x\n", a);

	printf("printf:  hex upper: %X\n", a);
	ft_printf("ft_printf: hex upper: %X\n", a);

	printf("printf:  percent: %%\n");
	ft_printf("ft_printf: percent: %%\n");

	printf("printf:  mixed: %c %s %d %u %x %X %p %%\n", 'Z', c, a, u, a, a, ptr);
	ft_printf("ft_printf: mixed: %c %s %d %u %x %X %p %%\n", 'Z', c, a, u, a, a, ptr);

	int x = 0;
	int *p = &x;
	ft_printf("%c\n", 'a');
	printf("%c\n", 'a');
	ft_printf("%s\n", "pepe");
	printf("%s\n", "pepe");
	ft_printf("%d\n", 13);
	printf("%d\n", 13);
	ft_printf("%p\n", p);
	printf("%p\n", p);
	ft_printf("%i\n", -14);
	printf("%i\n", -14);
	ft_printf("%u\n", 15);
	printf("%u\n", 15);
	ft_printf("%x\n", 'd');
	printf("%x\n", 'd');
	ft_printf("%X\n", 'D');
	printf("%X\n", 'D');
	ft_printf("%%\n");
	printf("%%\n");
	ft_printf("hello\n");
	printf("hello");
}

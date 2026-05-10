/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c.out                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npaulo <npaulo@student.42porto.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/04 11:37:41 by npaulo            #+#    #+#             */
/*   Updated: 2026/05/04 13:58:41 by npaulo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <limits.h>
#include "ft_printf.h"

int	main(void)
{
	int	len;
	int	len2;

	printf("--- TESTES OBRIGATÓRIOS ---\n");

	// %c - Carateres
	printf("\n--- MY TESTS ---\n");
	ft_printf("Char: [%c]\n", 'A');
	ft_printf("Char Zero: [%c]\n", '\0');
	printf("\n--- ORIGINAL TESTS ---\n");
	printf("Char: [%c]\n", 'A');
	printf("Char Zero: [%c]\n", '\0');

	// %s - Strings
	printf("\n--- MY TESTS ---\n");
	ft_printf("String: [%s]\n", "42 Porto/Lisboa");
	ft_printf("String NULL: [%s]\n", (char *)NULL);
	printf("\n--- ORIGINAL TESTS ---\n");
	printf("String: [%s]\n", "42 Porto/Lisboa");
	printf("String NULL: [%s]\n", (char *)NULL);

	// %p - Ponteiros
	void *ptr = &len;
	printf("\n--- MY TESTS ---\n");
	ft_printf("Pointer: [%p]\n", ptr);
	ft_printf("Pointer NULL: [%p]\n", NULL);
	printf("\n--- ORIGINAL TESTS ---\n");
	printf("Pointer: [%p]\n", ptr);
	printf("Pointer NULL: [%p]\n", NULL);

	// %d e %i - Inteiros com sinal
	printf("\n--- MY TESTS ---\n");
	ft_printf("Decimal: [%d]\n", -42);
	ft_printf("Int: [%i]\n", 2147483647);
	ft_printf("Int Min: [%i]\n", (int)-2147483648);
	printf("\n--- ORIGINAL TESTS ---\n");
	printf("Decimal: [%d]\n", -42);
	printf("Int: [%i]\n", 2147483647);
	printf("Int Min: [%i]\n", (int)-2147483648);

	// %u - Unsigned (Sem sinal)
	printf("\n--- MY TESTS ---\n");
	ft_printf("Unsigned: [%u]\n", 4294967295U);
	printf("\n--- ORIGINAL TESTS ---\n");
	printf("Unsigned: [%u]\n", 4294967295U);

	// %x e %X - Hexadecimais
	printf("\n--- MY TESTS ---\n");
	ft_printf("Hex lower: [%x]\n", 255);
	ft_printf("Hex upper: [%X]\n", 255);
	ft_printf("Hex zero: [%x]\n", 0);
	printf("\n--- ORIGINAL TESTS ---\n");
	printf("Hex lower: [%x]\n", 255);
	printf("Hex upper: [%X]\n", 255);
	printf("Hex zero: [%x]\n", 0);

	// %% - Percentagem
	printf("\n--- MY TESTS ---\n");
	ft_printf("Percent: [%%]\n");
	printf("\n--- ORIGINAL TESTS ---\n");
	printf("Percent: [%%]\n");

	printf("\n--- TESTE DE RETORNO (Valor de int) ---\n\n");

	len2 = ft_printf("A tua:    [%s] [%d]\n", "teste", 123);
	len = printf("Original: [%s] [%d]\n", "teste", 123);
	ft_printf("Retorno Teu:      %d\n", len2);
	printf("Retorno Original: %d\n", len);

	printf("\n--- CASOS DE BORDA ---\n");
	printf("\n--- MY TESTS ---\n");
	ft_printf("Vários: %c %s %p %d %i %u %x %X %%\n", 'z', "fim", &len, 10, -10, 100, 0xfa, 0xFA);
	printf("\n--- ORIGINAL TESTS ---\n");
	printf("Vários: %c %s %p %d %i %u %x %X %%\n", 'z', "fim", &len, 10, -10, 100, 0xfa, 0xFA);

	return (0);
}

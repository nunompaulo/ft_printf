/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npaulo <npaulo@student.42porto.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/25 12:13:10 by npaulo            #+#    #+#             */
/*   Updated: 2026/05/02 13:09:32 by npaulo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

/*
** @brief Converts an integer into a null-terminated string.
**
** Allocates memory and generates a string representing the integer value 
** passed as an argument. The function handles negative numbers and the 
** minimum value of an int (INT_MIN) by using a long type for internal 
** calculations to prevent overflow.
**
** @param n The integer to be converted.
** @return A pointer to the new string, or NULL if memory allocation fails.
*/
char	*ft_itoa(t_ll nbr)
{
	char	snbr[21];
	t_ull	pnbr;
	int		i;

	pnbr = (t_ull)nbr * ((nbr < 0) * -2 + 1);
	i = 21;
	snbr[--i] = '\0';
	if (pnbr == 0)
		snbr[--i] = '0';
	while (pnbr)
	{
		snbr[--i] = ((pnbr % 10) + '0');
		pnbr /= 10;
	}
	if (nbr < 0)
		snbr[--i] = '-';
	return (ft_strdup(&snbr[i]));
}

// int	main(int argc, char **argv)
// {
// 	char	*resultado;
// 	t_ll	n;

// 	if (argc != 2)
// 	{
// 		printf("Uso: %s <numero>\n", argv[0]);
// 		return (1);
// 	}
// 	n = atoll(argv[1]);
// 	resultado = ft_itoa(n);
// 	if (resultado)
// 	{
// 		printf("Input: %lld\n", n);
// 		printf("Output: %s\n", resultado);
// 		free(resultado);
// 	}
// 	else
// 		printf("Erro: falha na alocação de memória.\n");
// 	return (0);
// }

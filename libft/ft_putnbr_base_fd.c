/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base_fd.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npaulo <npaulo@student.42porto.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/30 19:00:41 by npaulo            #+#    #+#             */
/*   Updated: 2026/05/04 15:06:56 by npaulo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
** @brief Outputs a long long integer to a file descriptor using a specific base.
**
** Converts the signed integer 'n' into a string representation using the
** character set provided in 'base'. It handles negative numbers by
** prepending a minus sign and uses an unsigned long long internally
** to prevent overflow when dealing with the minimum value of a long long.
**
** @param n The long long integer to be output.
** @param fd The file descriptor on which to write.
** @param base The string containing the symbols for the base conversion.
** @return The total number of characters written to the file descriptor.
*/
int	ft_putnbr_base_fd(t_ll n, int fd, const char *base)
{
	int		snbr[21];
	t_ull	pnbr;
	int		i;
	int		len_base;
	int		nprint;

	if (!base)
		base = "0123456789";
	len_base = ft_strlen(base);
	pnbr = (t_ull)(n * ((n < 0) * -2 + 1));
	i = 21;
	snbr[--i] = '\0';
	if (pnbr == 0)
		snbr[--i] = base[0];
	while (pnbr)
	{
		snbr[--i] = (base)[pnbr % len_base];
		pnbr /= len_base;
	}
	if (n < 0)
		snbr[--i] = '-';
	nprint = 20 - i;
	while (i < 20)
		ft_putchar_fd(snbr[i++], fd);
	return (nprint);
}

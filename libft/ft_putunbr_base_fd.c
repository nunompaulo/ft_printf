/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putunbr_base_fd.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npaulo <npaulo@student.42porto.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/30 19:00:41 by npaulo            #+#    #+#             */
/*   Updated: 2026/05/04 15:08:04 by npaulo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
** @brief Outputs an unsigned long long to a descriptor using a specific base.
** 
** Converts the number 'n' into a string representation based on the provided
** 'base' string and writes it to 'fd'. It uses an iterative approach with
** a local buffer to handle the conversion of large unsigned values.
** 
** @param n The unsigned long long integer to be output.
** @param fd The file descriptor on which to write.
** @param base The string containing the symbols for the base conversion.
** @return The total number of characters written to the file descriptor.
*/
int	ft_putunbr_base_fd(t_ull n, int fd, const char *base)
{
	int		snbr[21];
	int		i;
	int		len_base;
	int		nprint;

	if (!base)
		base = "0123456789";
	len_base = ft_strlen(base);
	i = 21;
	snbr[--i] = '\0';
	if (n == 0)
		snbr[--i] = base[0];
	while (n)
	{
		snbr[--i] = (base)[n % len_base];
		n /= len_base;
	}
	nprint = 20 - i;
	while (i < 20)
		ft_putchar_fd(snbr[i++], fd);
	return (nprint);
}

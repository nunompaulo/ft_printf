/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npaulo <npaulo@student.42porto.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/25 19:00:41 by npaulo            #+#    #+#             */
/*   Updated: 2026/05/01 17:40:51 by npaulo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
** @brief Outputs an integer to the given file descriptor.
**
** Converts the integer 'n' into characters and writes them to 'fd'.
** It handles the sign and utilizes recursion to process each digit. 
** The function uses a long long type internally to safely handle INT_MIN.
**
** @param n The integer to be output.
** @param fd The file descriptor on which to write.
** @return None.
*/
void	ft_putnbr_fd(t_ll n, int fd)
{
	char	snbr[21];
	t_ull	pnbr;
	int		i;

	pnbr = (t_ull)n * ((n < 0) * -2 + 1);
	i = 21;
	snbr[--i] = '\0';
	if (pnbr == 0)
		snbr[--i] = '0';
	while (pnbr)
	{
		snbr[--i] = (pnbr % 10) + '0';
		pnbr /= 10;
	}
	if (n < 0)
		snbr[--i] = '-';
	while (i < 21)
		write(fd, &snbr[i++], sizeof(char));
}

/*
** char	*ft_putnbr(t_ll nbr)
** {
** 	char	snbr[21];
** 	t_ull	pnbr;
** 	int		i;
** 
** 	if (nbr < 0)
** 		pnbr = -nbr;
** 	else
** 		pnbr = nbr;
** 	i = 21;
** 	snbr[--i] = '\0';
** 	if (pnbr == 0)
** 		snbr[--i] = '0';
** 	while (pnbr)
** 	{
** 		snbr[--i] = (pnbr % 10) + '0';
** 		pnbr /= 10;
** 	}
** 	if (nbr < 0)
** 		snbr[--i] = '-';
** 	return (ft_strdup(&snbr[i]));
** }
*/

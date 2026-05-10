/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalpha.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npaulo <npaulo@student.42porto.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/20 13:32:49 by npaulo            #+#    #+#             */
/*   Updated: 2026/05/01 14:45:23 by npaulo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
** @brief Checks for an alphabetic character.
** The function evaluates whether the provided value corresponds to an 
** alphabetic letter (uppercase 'A'-'Z' or lowercase 'a'-'z').
**
** @param c The character to be checked (represented as an int).
** @return Returns 1 if 'c' is alphabetic letter, or 0 otherwise.
*/
int	ft_isalpha(int c)
{
	return (ft_islower(c) || ft_isupper(c));
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npaulo <npaulo@student.42porto.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/20 14:47:57 by npaulo            #+#    #+#             */
/*   Updated: 2026/05/01 14:47:09 by npaulo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
** @brief Checks for an alphanumeric character.
** The function evaluates whether the provided value corresponds to an 
** alphabetic letter (uppercase 'A'-'Z' or lowercase 'a'-'z') or a 
** decimal digit ('0'-'9').
**
** @param c The character to be checked (represented as an int).
** @return Returns 1 if 'c' is alphanumeric, or 0 otherwise.
*/
int	ft_isalnum(int c)
{
	return (ft_islower(c) || ft_isupper(c) || ft_isdigit(c));
}

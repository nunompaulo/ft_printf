/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npaulo <npaulo@student.42porto.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/30 11:53:59 by npaulo            #+#    #+#             */
/*   Updated: 2026/05/04 14:21:46 by npaulo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_switch(va_list list, char type)
{
	t_ull	pointer;

	if (type == '%')
		return (ft_putchar_fd('%', 1));
	else if (type == 'c')
		return (ft_putchar_fd(va_arg(list, int), 1));
	else if (type == 's')
		return (ft_putstr_fd(va_arg(list, char *), 1));
	else if (type == 'x')
		return (ft_putnbr_base_fd(va_arg(list, t_ui), 1, "0123456789abcdef"));
	else if (type == 'X')
		return (ft_putnbr_base_fd(va_arg(list, t_ui), 1, "0123456789ABCDEF"));
	else if (type == 'i' || type == 'd')
		return (ft_putnbr_base_fd(va_arg(list, int), 1, NULL));
	else if (type == 'u')
		return (ft_putnbr_base_fd(va_arg(list, t_ui), 1, NULL));
	else if (type == 'p')
	{
		pointer = va_arg(list, uintptr_t);
		if (!pointer)
			return (ft_putstr_fd("(nil)", 1));
		return (ft_putstr_fd("0x", 1), ft_putunbr_base_fd(pointer, 1,
				"0123456789abcdef") + 2);
	}
	return (-1);
}

/*
** @brief Custom printf implementation that handles specific format specifiers
** 
** @param str The format string containing text and format specifiers
** (c, s, p, d, i, u, x, X, %)
** @param ... The arguments corresponding to the format specifiers in the string
** @return int The number of characters printed
*/
int	ft_printf(const char *str, ...)
{
	va_list		arg_lst;
	int			i;
	char		*types;
	int			nprints;

	types = "cspdiuxX%";
	va_start(arg_lst, str);
	i = -1;
	nprints = 0;
	while (str[++i])
	{
		if (str[i] != '%')
			nprints += ft_putchar_fd(str[i], 1);
		else if (str[i++] == '%')
		{
			if (str[i] == 0 || (!ft_strchr(types, str[i])))
				return (nprints);
			else
				nprints += ft_switch(arg_lst, str[i]);
		}
	}
	va_end(arg_lst);
	return (nprints);
}

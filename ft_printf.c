/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yudedele <yudedele@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/27 19:20:01 by yudedele          #+#    #+#             */
/*   Updated: 2025/08/01 14:29:53 by yudedele         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdarg.h>

static int	find(char e)
{
	return (e == 'c' || e == 's' || e == 'i' || e == 'd' || e == 'u' || e == 'x'
		|| e == 'X' || e == 'p' || e == '%' || e == '\0');
}

int	ft_char(char e)
{
	return (write(1, &e, 1));
}

static int	type(va_list args, char e)
{
	if (e == 'c')
		return (ft_char(va_arg(args, int)));
	else if (e == 's')
		return (ft_str(va_arg(args, char *)));
	else if (e == 'd' || e == 'i')
		return (ft_nbr(va_arg(args, int)));
	else if (e == 'u')
		return (ft_unsigned(va_arg(args, unsigned int)));
	else if (e == 'x' || e == 'X')
		return (ft_hexa(va_arg(args, unsigned int), e));
	else if (e == 'p')
		return (ft_ptr(va_arg(args, unsigned long)));
	else if (e == '%')
		return (ft_char(e));
	else if (e == '\0')
		return (-1);
	else
		return (0);
}

int	ft_printf(const char *format, ...)
{
	va_list	arg;
	int		i;
	int		len;
	int		tmp;

	if (!format)
		return (-1);
	va_start(arg, format);
	i = -1;
	len = 0;
	while (format[++i])
	{
		if (format[i] == '%' && find(format[i++ + 1]))
			tmp = type(arg, format[i]);
		else
			tmp = ft_char(format[i]);
		if (tmp == -1)
		{
			va_end(arg);
			return (-1);
		}
		len += tmp;
	}
	va_end(arg);
	return (len);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   functions.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yudedele <yudedele@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/27 19:20:31 by yudedele          #+#    #+#             */
/*   Updated: 2025/07/30 22:40:59 by yudedele         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_str(char *str)
{
	int	i;

	i = 0;
	if (!str)
		return (write(1, "(null)", 6));
	while (str[i])
	{
		if (write(1, &str[i], 1) == -1)
			return (-1);
		i++;
	}
	return (i);
}

int	ft_nbr(int e)
{
	int		len;
	long	nb;
	int		tmp;

	len = 0;
	nb = e;
	if (nb < 0)
	{
		if (write(1, "-", 1) == -1)
			return (-1);
		len++;
		nb = -nb;
	}
	if (nb >= 10)
	{
		tmp = ft_nbr(nb / 10);
		if (tmp == -1)
			return (-1);
		len += tmp;
	}
	tmp = write(1, &"0123456789"[nb % 10], 1);
	if (tmp == -1)
		return (-1);
	return (tmp + len);
}

int	ft_unsigned(unsigned int e)
{
	int		len;
	int		tmp;
	char	digit;

	len = 0;
	if (e >= 10)
	{
		tmp = ft_unsigned(e / 10);
		if (tmp == -1)
			return (-1);
		len += tmp;
	}
	digit = (e % 10) + '0';
	tmp = write(1, &digit, 1);
	if (tmp == -1)
		return (-1);
	return (len + tmp);
}

int	ft_hexa(unsigned long e, char a)
{
	int	len;
	int	tmp;

	len = 0;
	if (e >= 16)
	{
		tmp = ft_hexa(e / 16, a);
		if (tmp == -1)
			return (-1);
		len += tmp;
	}
	if (a == 'x')
	{
		tmp = write(1, &"0123456789abcdef"[e % 16], 1);
		if (tmp == -1)
			return (-1);
	}
	else if (a == 'X')
	{
		tmp = write(1, &"0123456789ABCDEF"[e % 16], 1);
		if (tmp == -1)
			return (-1);
	}
	return (len + tmp);
}

int	ft_ptr(unsigned long e)
{
	int	len;
	int	tmp;

	len = 0;
	if (!e)
		return (write(1, "(nil)", 5));
	tmp = write(1, "0x", 2);
	if (tmp == -1)
		return (-1);
	len += tmp;
	tmp = ft_hexa(e, 'x');
	if (tmp == -1)
		return (-1);
	return (len + tmp);
}

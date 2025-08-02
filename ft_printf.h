/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yudedele <yudedele@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/27 19:20:20 by yudedele          #+#    #+#             */
/*   Updated: 2025/08/01 14:27:22 by yudedele         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>

int	ft_printf(const char *format, ...);
int	ft_str(char *str);
int	ft_nbr(int e);
int	ft_unsigned(unsigned int e);
int	ft_hexa(unsigned long e, char b);
int	ft_ptr(unsigned long e);
int	ft_char(char e);

#endif
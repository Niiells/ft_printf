/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: niebais <niebais@student.codam.nl>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/13 10:21:04 by niebais           #+#    #+#             */
/*   Updated: 2026/01/13 10:52:43 by niebais          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static	int	ft_format(char format, va_list args, int len)
{
	if (!ft_strchr("cspdiuxX%", format))
		return (-1);
	else if (format == 'c')
		return (ft_putchar(va_arg(args, int)));
	else if (format == 's')
		return (ft_putstr(va_arg(args, char *)));
	else if (format == 'p')
		return (print_ptr(va_arg(args, unsigned long long)));
	else if (format == 'i' || format == 'd')
		return (print_nbr(va_arg(args, int)));
	else if (format == 'u')
		return (print_unbr(va_arg(args, unsigned int)));
	else if (format == 'x')
		return (print_hexl(va_arg(args, unsigned int)));
	else if (format == 'X')
		return (print_hexu(va_arg(args, unsigned int)));
	else if (format == '%')
		return (write(1, "%", 1));
	return (len);
}

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		i;
	int		len;

	va_start(args, format);
	i = 0;
	len = 0;
	if (format == NULL)
		return (-1);
	while (format[i])
	{
		if (format[i] == '%')
		{
			i++;
			if (format[i] == '\0')
				break ;
			len += ft_format(format[i], args, len);
		}
		else
			len += write(1, &format[i], 1);
		i++;
	}
	va_end(args);
	return (len);
}

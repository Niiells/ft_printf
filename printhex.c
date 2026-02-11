/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   printhex.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: niebais <niebais@student.codam.nl>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/17 19:13:12 by niebais           #+#    #+#             */
/*   Updated: 2026/01/17 20:21:54 by niebais          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	intlen(unsigned long long n)
{
	int	count;

	count = 1;
	while (n / 16)
	{
		n = n / 16;
		++count;
	}
	return (count);
}

static char	*ft_itoahex(unsigned long long n, char *base)
{
	unsigned long long	n2;
	char				*str;
	int					i;

	n2 = n;
	i = intlen(n);
	str = malloc((i * sizeof(char) + 1));
	if (!str)
		return (0);
	str[i] = '\0';
	while (i)
	{
		str[--i] = base[n2 % 16];
		n2 = n2 / 16;
	}
	return (str);
}

int	print_hexu(unsigned long long n)
{
	char	*base;
	char	*hex_str;
	int		len;

	base = "0123456789ABCDEF";
	hex_str = ft_itoahex(n, base);
	len = ft_putstr(hex_str);
	free(hex_str);
	return (len);
}

int	print_hexl(unsigned long long n)
{
	char	*base;
	char	*hex_str;
	int		len;

	base = "0123456789abcdef";
	hex_str = ft_itoahex(n, base);
	len = ft_putstr(hex_str);
	free(hex_str);
	return (len);
}

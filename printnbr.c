/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   printnbr.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: niebais <niebais@student.codam.nl>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/19 17:51:55 by niebais           #+#    #+#             */
/*   Updated: 2026/01/19 17:58:36 by niebais          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	handle_zero_or_neg(long *nl)
{
	if (0 == *nl)
		return (write(1, "0", 1));
	if (*nl < 0)
	{
		write(1, "-", 1);
		*nl = -*nl;
		return (1);
	}
	return (0);
}

int	print_nbr(int n)
{
	long	nl;
	char	c[10];
	short	i;
	int		len;

	nl = n;
	len = handle_zero_or_neg(&nl);
	if (nl == 0)
		return (len);
	i = 0;
	while (nl)
	{
		c[i++] = (nl % 10) + 48;
		nl /= 10;
	}
	while (i > 0)
	{
		write(1, &c[--i], 1);
		len++;
	}
	return (len);
}

int	print_unbr(unsigned int n)
{
	long	nl;
	char	c[10];
	short	i;
	int		len;

	nl = n;
	i = 0;
	len = 0;
	if (0 == nl)
	{
		write(1, "0", 1);
		return (1);
	}
	while (nl)
	{
		c[i++] = (nl % 10) + 48;
		nl /= 10;
	}
	while (i > 0)
	{
		write(1, &c[--i], 1);
		len++;
	}
	return (len);
}

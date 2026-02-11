/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   putptr.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: niebais <niebais@student.codam.nl>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/20 16:23:23 by niebais           #+#    #+#             */
/*   Updated: 2026/01/20 16:23:32 by niebais          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	print_ptr(unsigned long long ptr)
{
	char	*x;
	int		len;

	len = 0;
	x = "0x";
	if (!ptr)
		return (write(1, "(nil)", 5));
	len += ft_putstr(x);
	len += print_hexl(ptr);
	return (len);
}

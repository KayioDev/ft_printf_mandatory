/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putptr_pf.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: klima-do <klima-do@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/14 21:13:23 by klima-do          #+#    #+#             */
/*   Updated: 2025/08/14 22:29:34 by klima-do         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdint.h>
#include "ft_printf.h"

static void	put_hex_rec(uintptr_t nb, t_pf *pf)
{
	const char	*hex;
	char		c;

	hex = "0123456789abcdef";
	if (nb >= 16)
		put_hex_rec(nb / 16, pf);
	c = hex[nb % 16];
	write(1, &c, 1);
	pf->count++;
}

void	ft_putptr_pf(void *ptr, t_pf *pf)
{
	uintptr_t	addr;

	addr = (uintptr_t)ptr;
	if (!ptr)
	{
		write(1, "(nil)", 5);
		pf->count += 5;
		return ;
	}
	write(1, "0x", 2);
	pf->count += 2;
	put_hex_rec(addr, pf);
}

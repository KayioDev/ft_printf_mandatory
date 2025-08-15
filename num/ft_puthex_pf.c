/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthex_pf.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: klima-do <klima-do@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/14 17:12:41 by klima-do          #+#    #+#             */
/*   Updated: 2025/08/14 21:17:12 by klima-do         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_puthex_pf(unsigned int nb, int is_low, t_pf *pf)
{
	char	*hex;
	char	c;

	if (is_low)
		hex = "0123456789abcdef";
	else
		hex = "0123456789ABCDEF";
	if (nb == 0)
	{
		write(1, "0", 1);
		pf->count++;
		return ;
	}
	if (nb >= 16)
		ft_puthex_pf(nb / 16, is_low, pf);
	c = hex[nb % 16];
	write(1, &c, 1);
	pf->count++;
}

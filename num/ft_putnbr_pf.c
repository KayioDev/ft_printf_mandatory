/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_pf.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: klima-do <klima-do@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/14 17:04:46 by klima-do          #+#    #+#             */
/*   Updated: 2025/08/14 23:05:51 by klima-do         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_putnbr_pf(int nb, t_pf *pf)
{
	char	c;

	if (nb == -2147483648)
	{
		write(1, "-2147483648", 11);
		pf->count += 11;
		return ;
	}
	if (nb < 0)
	{
		write(1, "-", 1);
		pf->count++;
		nb = -nb ;
	}
	if (nb >= 10)
		ft_putnbr_pf(nb / 10, pf);
	c = (nb % 10) + '0';
	write(1, &c, 1);
	pf->count++ ;
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putuint_pf.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: klima-do <klima-do@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/14 17:10:29 by klima-do          #+#    #+#             */
/*   Updated: 2025/08/14 23:07:50 by klima-do         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_putuint_pf(unsigned int nb, t_pf *pf)
{
	char	c;

	if (nb >= 10)
		ft_putuint_pf(nb / 10, pf);
	c = (nb % 10) + '0';
	write(1, &c, 1);
	pf->count++;
}

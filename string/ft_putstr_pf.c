/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_pf.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: klima-do <klima-do@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/14 17:00:09 by klima-do          #+#    #+#             */
/*   Updated: 2025/08/14 21:44:49 by klima-do         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_putstr_pf(char *str, t_pf *pf)
{
	if (!str)
	{
		write(1, "(null)", 6);
		pf->count += 6;
		return ;
	}
	while (*str)
	{
		write(1, str, 1);
		str++;
		pf->count++;
	}
}

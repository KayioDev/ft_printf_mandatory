/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: klima-do <klima-do@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/14 14:01:56 by klima-do          #+#    #+#             */
/*   Updated: 2025/08/14 23:04:41 by klima-do         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	get_type(va_list *arg, char spec, t_pf *pf)
{
	if (spec == 'c')
		ft_putchar_pf((char)va_arg(*arg, int), pf);
	else if (spec == 's')
		ft_putstr_pf(va_arg(*arg, char *), pf);
	else if (spec == 'p')
		ft_putptr_pf(va_arg(*arg, void *), pf);
	else if (spec == 'd' || spec == 'i')
		ft_putnbr_pf(va_arg(*arg, int), pf);
	else if (spec == 'u')
		ft_putuint_pf(va_arg(*arg, unsigned int), pf);
	else if (spec == 'x')
		ft_puthex_pf(va_arg(*arg, unsigned int), 1, pf);
	else if (spec == 'X')
		ft_puthex_pf(va_arg(*arg, unsigned int), 0, pf);
	else if (spec == '%')
		ft_putchar_pf('%', pf);
	else
	{
		ft_putchar_pf('%', pf);
		ft_putchar_pf(spec, pf);
	}
}

int	ft_printf(const char *format, ...)
{
	t_pf	pf;
	va_list	args;

	pf.count = 0;
	va_start(args, format);
	while (*format)
	{
		if (*format == '%')
		{
			format++;
			get_type(&args, *format, &pf);
		}
		else
		{
			ft_putchar_pf(*format, &pf);
		}
		format++;
	}
	va_end(args);
	return (pf.count);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: klima-do <klima-do@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/14 13:57:42 by klima-do          #+#    #+#             */
/*   Updated: 2025/08/14 23:03:32 by klima-do         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <stddef.h>
# include <unistd.h>

typedef struct s_pf{
	size_t	count;
}	t_pf;
int		ft_printf(const char *format, ...);
void	ft_putchar_pf(char c, t_pf *pf);
void	ft_putstr_pf(char *s, t_pf *pf);
void	ft_putnbr_pf(int n, t_pf *pf);
void	ft_putuint_pf(unsigned int n, t_pf *pf);
void	ft_puthex_pf(unsigned int n, int is_low, t_pf *pf);
void	ft_putptr_pf(void *ptr, t_pf *pf);
#endif
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_hexa.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jobraga <jobraga@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/21 16:40:39 by jobraga           #+#    #+#             */
/*   Updated: 2025/05/21 16:40:39 by jobraga          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libftprintf.h"

int	ft_putnbr_hexa(char c, unsigned long long hexa)
{
	int		count;

	count = 0;
	if (c == 'x')
	{
		if (hexa > 15)
			count += ft_putnbr_hexa('x', (hexa / 16));
		if ((hexa % 16) >= 10)
			count += ft_putchar((hexa % 16) - 10 + 'a');
		if ((hexa % 16) <= 9)
			count += ft_putchar(hexa % 16 + '0');
	}
	if (c == 'X')
	{
		if (hexa > 15)
			count += ft_putnbr_hexa('X', (hexa / 16));
		if ((hexa % 16) >= 10)
			count += ft_putchar((hexa % 16) - 10 + 'A');
		if ((hexa % 16) <= 9)
			count += ft_putchar(hexa % 16 + '0');
	}
	return (count);
}
// %x e %X
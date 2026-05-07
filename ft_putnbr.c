/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jobraga <jobraga@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/21 10:10:51 by jobraga           #+#    #+#             */
/*   Updated: 2025/05/21 10:10:51 by jobraga          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libftprintf.h"

int	ft_putnbr(int nbr)
{
	int		count;

	count = 0;
	if (nbr == -2147483648)
	{
		return (ft_putstr("-2147483648"));
	}
	if (nbr < 0)
	{
		count += ft_putchar('-');
		count += ft_putnbr(nbr * -1);
	}
	if (nbr > 9)
		count += ft_putnbr(nbr / 10);
	if (nbr >= 0)
		count += ft_putchar(nbr % 10 + '0');
	return (count);
}

int	ft_long(long long nbr)
{
	int		count;

	count = 0;
	if (nbr < 0)
	{
		count += ft_putchar('-');
		count += ft_putnbr(nbr * -1);
	}
	if (nbr > 9)
		count += ft_putnbr(nbr / 10);
	if (nbr >= 0)
		count += ft_putchar(nbr % 10 + '0');
	return (count);
}

// %d, %i e %u
/*int main(void)
{
	ft_putnbr(-54);
	ft_putchar('\n');
	printf("%i\n", -54);
	return (0);
}*/
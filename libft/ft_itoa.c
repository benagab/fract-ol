/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gbenaroc <gbenaroc@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 20:03:10 by gbenaroc          #+#    #+#             */
/*   Updated: 2025/11/17 20:04:17 by gbenaroc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_is_negative(int n)
{
	return (n < 0);
}

int	ft_nb_digit(int n)
{
	int	size;
	int	nb_d;

	nb_d = n;
	size = 1;
	if (ft_is_negative(n))
		nb_d = -n;
	while (nb_d >= 10)
	{
		nb_d = nb_d / 10;
		size++;
	}
	return (size);
}

void	ft_rempli_tab(int digit, int n, char *tab)
{
	int	nb1;

	tab[digit] = '\0';
	digit--;
	nb1 = n;
	while (digit >= 0)
	{
		tab[digit] = nb1 % 10 + '0';
		nb1 = nb1 / 10;
		digit--;
	}
}

char	*min_int(void)
{
	char	*tab;

	tab = ft_strdup("-2147483648");
	return (tab);
}

char	*ft_itoa(int n)
{
	char	*tab;
	int		size;
	int		nombre;

	nombre = n;
	if (nombre == -2147483648)
		return (min_int());
	size = ft_nb_digit(n) + ft_is_negative(n);
	tab = malloc(sizeof (char) * size + 1);
	if (!tab)
		return (NULL);
	if (ft_is_negative(n))
	{
		nombre = -nombre;
		ft_rempli_tab(size, nombre, tab);
		tab[0] = '-';
	}
	else
		ft_rempli_tab(size, n, tab);
	return (tab);
}

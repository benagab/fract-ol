/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atod.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gbenaroc <gbenaroc@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/16 11:21:21 by gbenaroc          #+#    #+#             */
/*   Updated: 2026/02/16 16:09:07 by gbenaroc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

void	handle_prefix(const char *nptr, int *i, double *sign)
{
	*sign = 1.0;
	while ((nptr[*i] >= 9 && nptr[*i] <= 13) || (nptr[*i] == 32))
		(*i)++;
	if (nptr[*i] == '-' || nptr[*i] == '+')
		if (nptr[(*i)++] == '-')
			*sign = -(*sign);
}

double	integer_part(const char *nptr, int *i)
{
	double	res;

	res = 0.0;
	while (ft_isdigit(nptr[*i]))
		res = res * 10.0 + (nptr[(*i)++] - '0');
	return (res);
}

double	decimal_part(const char *nptr, int *i, double result)
{
	double	power;

	power = 1.0;
	if (nptr[*i] == '.')
	{
		if (!ft_isdigit(nptr[*i + 1]))
			exit_error("Error: decimal point must be followed by a digit\n"\
				, NULL);
		(*i)++;
		while (ft_isdigit(nptr[*i]))
		{
			power /= 10.0;
			result += (nptr[(*i)++] - '0') * power;
		}
	}
	return (result);
}

double	ft_atod(const char *nptr)
{
	int		i;
	int		start;
	double	sign;
	double	result;

	i = 0;
	if (!nptr || nptr[0] == '\0')
		exit_error("Error: empty argument\n", NULL);
	handle_prefix(nptr, &i, &sign);
	start = i;
	result = integer_part(nptr, &i);
	result = decimal_part(nptr, &i, result);
	if (i == start || nptr[i] != '\0')
		exit_error("Error: invalid numeric argument\n", NULL);
	return (sign * result);
}	

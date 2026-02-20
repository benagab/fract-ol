/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gbenaroc <gbenaroc@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/12 10:06:03 by gbenaroc          #+#    #+#             */
/*   Updated: 2026/02/16 18:40:00 by gbenaroc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

void	exit_error(char *msg, t_fractol *f)
{
	if (msg)
		write(2, msg, ft_strlen(msg));
	if (f)
		close_handler(f);
	exit(EXIT_FAILURE);
}

int	check_arg(int argc, char **argv, t_fractol *f)
{
	if (argc == 2 && !ft_strncmp (argv[1], "mandelbrot", \
		ft_strlen("mandelbrot") + 1))
		return (f->which_f = 0, 1);
	if (argc == 2 && !ft_strncmp(argv[1], "ship", ft_strlen("ship") + 1))
		return (f->which_f = 2, 1);
	if (argc == 4 && !ft_strncmp (argv[1], "julia" \
			, ft_strlen("julia") + 1))
	{
		f->julia_x = ft_atod(argv[2]);
		f->julia_y = ft_atod(argv[3]);
		return (f->which_f = 1, 1);
	}
	write(2, "Usage: ./fractol mandelbrot\n", 28);
	write(2, "Usage: ./fractol ship\n", 22);
	write(2, "Usage: ./fractol julia <v1> <v2>\n", 37);
	return (0);
}

double	rescale(double num, double new_min, double new_max, double old_max)
{
	return ((new_max - new_min) * (num) / (old_max) + new_min);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   render.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gbenaroc <gbenaroc@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/12 13:58:37 by gbenaroc          #+#    #+#             */
/*   Updated: 2026/02/16 17:21:09 by gbenaroc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

void	render_fractal(t_fractol *f)
{
	int	x;
	int	y;

	y = 0;
	while (y < HEIGHT)
	{
		x = 0;
		while (x < WIDTH)
		{
			handle_pixel(x, y, f);
			x++;
		}
	y++;
	}
	mlx_put_image_to_window(f->mlx, f->win, f->img, 0, 0);
}

int	get_color(double iter, t_fractol *f)
{
	double	t;
	int		r;
	int		g;
	int		b;

	if (iter == f->max_iter)
		return (0x000000);
	t = fmod((double)iter / f->max_iter + f->color, 1.0);
	r = (int)(9 * (1 - t) * t * t * t * 255);
	g = (int)(15 * (1 - t) * (1 - t) * t * t * 255);
	b = (int)(8.5 * (1 - t) * (1 - t) * (1 - t) * t * 255);
	return ((r << 16) | (g << 8) | b);
}

void	handle_pixel(int x, int y, t_fractol *f)
{
	t_complex	z;
	t_complex	c;
	double		iter;
	int			color;

	if (f->which_f == 1)
	{
		c.x = f->julia_x;
		c.y = f->julia_y;
		z.x = (rescale(x, -2, 2, WIDTH) * f->zoom) + f->offset_x;
		z.y = (rescale(y, 2, -2, HEIGHT) * f->zoom) + f->offset_y;
	}
	else
	{
		c.x = (rescale(x, -2, 2, WIDTH) * f->zoom) + f->offset_x;
		if (f->which_f == 2)
			c.y = (rescale(y, -2, 2, HEIGHT) * f->zoom) + f->offset_y;
		else
			c.y = (rescale(y, 2, -2, HEIGHT) * f->zoom) + f->offset_y;
		z.x = 0.0;
		z.y = 0.0;
	}
	iter = calculate_iter(z, c, f);
	color = get_color(iter, f);
	my_mlx_pixel_put(f, x, y, color);
}

double	calculate_iter(t_complex z, t_complex c, t_fractol *f)
{
	int		iter;
	double	tmp_x;
	double	dist_sq;

	iter = 0;
	while (iter < f->max_iter)
	{
		dist_sq = z.x * z.x + z.y * z.y;
		if (dist_sq > 16)
			break ;
		if (f->which_f == 2)
		{
			z.x = fabs(z.x);
			z.y = fabs(z.y);
		}
		tmp_x = z.x * z.x - z.y * z.y + c.x;
		z.y = 2 * z.x * z.y + c.y;
		z.x = tmp_x;
		iter++;
	}
	if (iter == f->max_iter)
		return ((double)iter);
	return (iter + 1 - log(log(sqrt(dist_sq))) / log(2));
}

/*r = (int)(sin(1 * iter + f->color) * 127 + 128);
g = (int)(sin(1 * iter + f->color + 2) * 127 + 128);
b = (int)(sin(1 * iter + f->color + 4) * 127 + 128);*/
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gbenaroc <gbenaroc@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/10 13:52:17 by gbenaroc          #+#    #+#             */
/*   Updated: 2026/02/18 16:43:49 by gbenaroc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

void	init_data(t_fractol *f)
{
	f->zoom = 1.0;
	f->offset_x = 0.0;
	f->offset_y = 0.0;
	f->max_iter = 100.0;
	f->color = 0.0;
}

void	init_mlx(t_fractol *f)
{
	f->mlx = mlx_init();
	if (!f->mlx)
		exit (1);
	f->win = mlx_new_window(f->mlx, WIDTH, HEIGHT, "Fract-ol!");
	if (!f->win)
	{
		free(f->mlx);
		exit(1);
	}
	f->img = mlx_new_image(f->mlx, WIDTH, HEIGHT);
	if (!f->img)
	{
		mlx_destroy_window(f->mlx, f->win);
		free(f->mlx);
		exit(1);
	}
	f->addr = mlx_get_data_addr(f->img, &f->bits_per_pixel, \
	&f->line_len, &f->endian);
}

int	close_handler(t_fractol *f)
{
	if (f->img)
		mlx_destroy_image(f->mlx, f->img);
	if (f->win)
		mlx_destroy_window(f->mlx, f->win);
	if (f->mlx)
	{
		mlx_loop_end(f->mlx);
		mlx_destroy_display(f->mlx);
		free(f->mlx);
	}
	exit(0);
	return (0);
}

void	my_mlx_pixel_put(t_fractol *f, int x, int y, int color)
{
	char	*dst;

	if (x < 0 || x >= WIDTH || y < 0 || y >= HEIGHT)
		return ;
	dst = f->addr + (y * f->line_len + x * (f->bits_per_pixel / 8));
	*(unsigned int *)dst = color;
}

int	main(int argc, char **argv)
{
	t_fractol	fractol;

	ft_bzero(&fractol, sizeof(t_fractol));
	if (check_arg(argc, argv, &fractol))
	{
		init_data(&fractol);
		init_mlx(&fractol);
		render_fractal(&fractol);
		mlx_hook(fractol.win, 02, (1L<<0), handle_key, &fractol);
		mlx_hook(fractol.win, 17, 0, close_handler, &fractol);
		mlx_mouse_hook(fractol.win, handle_mouse, &fractol);
		mlx_loop(fractol.mlx);
	}
	else
		return (1);
	return (0);
}

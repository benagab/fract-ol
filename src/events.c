/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   events.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gbenaroc <gbenaroc@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/13 13:07:58 by gbenaroc          #+#    #+#             */
/*   Updated: 2026/02/18 16:44:55 by gbenaroc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

int	moove_win(int keysym, t_fractol *f)
{
	if (keysym == XK_Left)
		f->offset_x -= (0.1 * f->zoom);
	else if (keysym == XK_Right)
		f->offset_x += (0.1 * f->zoom);
	else if (keysym == XK_Up)
	{
		if (f->which_f == 2)
			f->offset_y -= (0.1 * f->zoom);
		else
			f->offset_y += (0.1 * f->zoom);
	}
	else if (keysym == XK_Down)
	{
		if (f->which_f == 2)
			f->offset_y += (0.1 * f->zoom);
		else
			f->offset_y -= (0.1 * f->zoom);
	}
	else
		return (0);
	return (1);
}

int	zoom_win(int keysym, t_fractol *f)
{
	if (keysym == XK_plus || keysym == XK_KP_Add)
	{
		f->zoom *= 0.9;
		f->max_iter += 1;
	}
	else if (keysym == XK_minus || keysym == XK_KP_Subtract)
	{
		f->zoom *= 1.1;
		f->max_iter -= 1;
	}
	else
		return (0);
	return (1);
}

int	handle_key(int keysym, t_fractol *f)
{
	if (keysym == XK_Escape)
		close_handler(f);
	else if (keysym == XK_Left || keysym == XK_Right || keysym == XK_Up || \
	keysym == XK_Down)
		moove_win(keysym, f);
	else if (keysym == XK_plus || keysym == XK_KP_Add || keysym == XK_minus || \
		keysym == XK_KP_Subtract)
		zoom_win(keysym, f);
	else if (keysym == XK_w && f->max_iter < 500)
			f->max_iter += 10;
	else if (keysym == XK_s && f->max_iter > 10)
		f->max_iter -= 10;
	else if (keysym == XK_c)
		f->color += 0.1;
	else if (keysym == XK_r)
		init_data(f);
	else
		return (0);
	render_fractal(f);
	return (0);
}

static double	get_mouse_y(int y, t_fractol *f)
{
	if (f->which_f == 2)
		return (rescale(y, -2, 2, HEIGHT) * f->zoom + f->offset_y);
	return (rescale(y, 2, -2, HEIGHT) * f->zoom + f->offset_y);
}

int	handle_mouse(int button, int x, int y, t_fractol *f)
{
	double	mouse_re;
	double	mouse_im;

	if (button != 4 && button != 5)
		return (0);
	mouse_re = rescale(x, -2, 2, WIDTH) * f->zoom + f->offset_x;
	mouse_im = get_mouse_y(y, f);
	if (button == 4)
	{
		f->zoom *= 0.95;
		f->max_iter += 1;
	}
	else
	{
		f->zoom *= 1.05;
		if (f->max_iter > 10)
			f->max_iter -= 1;
	}
	f->offset_x = mouse_re - rescale(x, -2, 2, WIDTH) * f->zoom;
	f->offset_y = mouse_im - (get_mouse_y(y, f) - f->offset_y);
	return (render_fractal(f), 0);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fractol.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gbenaroc <gbenaroc@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/10 13:56:12 by gbenaroc          #+#    #+#             */
/*   Updated: 2026/02/17 11:02:45 by gbenaroc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FRACTOL_H
# define FRACTOL_H

# include "libft.h"
# include <unistd.h>
# include <stdlib.h>
# include <stdio.h>
# include <mlx.h>
# include <X11/keysym.h>
# include <math.h>

# define WIDTH 800
# define HEIGHT 800

typedef struct s_complex
{
	double	x;
	double	y;
}	t_complex;

typedef struct s_fractol
{
	void	*mlx;
	void	*win;
	void	*img;
	char	*addr;
	int		bits_per_pixel;
	int		line_len;
	int		endian;
	double	zoom;
	double	offset_x;
	double	offset_y;
	double	color;
	double	max_iter;
	int		which_f;
	double	julia_x;
	double	julia_y;
}	t_fractol;

void	init_mlx(t_fractol *f);
void	init_data(t_fractol *f);
int		check_arg(int argc, char **argv, t_fractol *f);
void	render_fractal(t_fractol *f);
void	handle_pixel(int x, int y, t_fractol *f);
double	calculate_iter(t_complex z, t_complex c, t_fractol *f);
double	rescale(double val, double new_min, double new_max, double old_max);
int		get_color(double iter, t_fractol *f);
void	my_mlx_pixel_put(t_fractol *f, int x, int y, int color);
double	ft_atod(const char *nptr);
double	integer_part(const char *nptr, int *i);
double	decimal_part(const char *nptr, int *i, double result);
void	handle_prefix(const char *nptr, int *i, double *sign);
int		handle_key(int keysym, t_fractol *f);
int		handle_mouse(int button, int x, int y, t_fractol *f);
int		close_handler(t_fractol *f);
void	exit_error(char *msg, t_fractol *f);
int		moove_win(int keysym, t_fractol *f);
int		zoove_win(int keysym, t_fractol *f);


#endif

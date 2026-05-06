/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   draw.c                                             :+:    :+:            */
/*                                                     +:+                    */
/*   By: kdavet <kdavet@student.codam.nl>             +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/03/04 20:49:20 by kdavet        #+#    #+#                 */
/*   Updated: 2025/06/20 09:58:16 by anonymous     ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

void	pixel_put_to_image(t_data *data, int x, int y, int color)
{
	char	*dst;

	if (x >= 0 && x < WIDTH && y >= 0 && y < HEIGHT)
	{
		dst = data->addr + (y * data->line_length + x
				* (data->bits_per_pixel / 8));
		*(unsigned int *)dst = color;
	}
}

void	draw_fractal(t_data *data)
{
	if (data->fractal_type == MANDELBROT)
		draw_mandelbrot(data);
	else if (data->fractal_type == JULIA)
		draw_julia(data, data->julia_real, data->julia_imag);
	else if (data->fractal_type == BURNING_SHIP)
		draw_burning_ship(data);
}

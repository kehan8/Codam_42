/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   mandelbrot.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: kdavet <kdavet@student.codam.nl>             +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/03/03 22:29:15 by kdavet        #+#    #+#                 */
/*   Updated: 2025/06/20 10:39:29 by anonymous     ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

int	mandelbrot_iterations(double real, double imag)
{
	double	z_real;
	double	z_imag;
	double	temp;
	int		iterations;

	z_real = 0.0;
	z_imag = 0.0;
	iterations = 0;
	while (iterations < MAX_ITER && (z_real * z_real + z_imag * z_imag) < 4.0)
	{
		temp = z_real * z_real - z_imag * z_imag + real;
		z_imag = 2.0 * z_real * z_imag + imag;
		z_real = temp;
		iterations++;
	}
	return (iterations);
}

void	draw_mandelbrot(t_data *data)
{
	int		x;
	int		y;
	double	real;
	double	imag;
	int		iterations;

	data->fractal_type = MANDELBROT;
	y = 0;
	while (y < HEIGHT)
	{
		x = 0;
		while (x < WIDTH)
		{
			real = (x - WIDTH / 2.0) * 4.0
				/ (WIDTH * data->zoom) + data->x_offset;
			imag = (y - HEIGHT / 2.0) * 4.0
				/ (HEIGHT * data->zoom) + data->y_offset;
			iterations = mandelbrot_iterations(real, imag);
			pixel_put_to_image(data, x, y,
				get_color(iterations, data->color_shift));
			x++;
		}
		y++;
	}
	mlx_put_image_to_window(data->mlx, data->win, data->img, 0, 0);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   julia.c                                            :+:    :+:            */
/*                                                     +:+                    */
/*   By: kdavet <kdavet@student.codam.nl>             +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/03/03 22:29:13 by kdavet        #+#    #+#                 */
/*   Updated: 2025/06/20 10:39:20 by anonymous     ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

int	julia_iterations(double real, double imag,
	double julia_real, double julia_imag)
{
	double	z_real;
	double	z_imag;
	double	temp;
	int		iterations;

	z_real = real;
	z_imag = imag;
	iterations = 0;
	while (iterations < MAX_ITER && (z_real * z_real + z_imag * z_imag) < 4.0)
	{
		temp = z_real * z_real - z_imag * z_imag + julia_real;
		z_imag = 2.0 * z_real * z_imag + julia_imag;
		z_real = temp;
		iterations++;
	}
	return (iterations);
}

static void	julia_pixel_loop(t_data *data)
{
	int		x;
	int		y;
	double	z_real;
	double	z_imag;
	int		iterations;

	y = 0;
	while (y < HEIGHT)
	{
		x = 0;
		while (x < WIDTH)
		{
			z_real = (x - WIDTH / 2.0) * 4.0
				/ (WIDTH * data->zoom) + data->x_offset;
			z_imag = (y - HEIGHT / 2.0) * 4.0
				/ (HEIGHT * data->zoom) + data->y_offset;
			iterations = julia_iterations(z_real, z_imag,
					data->julia_real, data->julia_imag);
			pixel_put_to_image(data, x, y,
				get_color(iterations, data->color_shift));
			x++;
		}
		y++;
	}
}

void	draw_julia(t_data *data, double real, double imag)
{
	data->fractal_type = JULIA;
	data->julia_real = real;
	data->julia_imag = imag;
	julia_pixel_loop(data);
	mlx_put_image_to_window(data->mlx, data->win, data->img, 0, 0);
}

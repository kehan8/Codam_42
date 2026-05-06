/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   burning_ship.c                                     :+:    :+:            */
/*                                                     +:+                    */
/*   By: kdavet <kdavet@student.codam.nl>             +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/06/20 09:46:52 by kdavet	       #+#    #+#                 */
/*   Updated: 2025/06/20 09:46:52 by anonymous     ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

int	burning_ship_iterations(double real, double imag)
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
		z_imag = 2.0 * fabs(z_real * z_imag) + imag;
		z_real = fabs(temp);
		iterations++;
	}
	return (iterations);
}

void	draw_burning_ship(t_data *data)
{
	int		x;
	int		y;
	double	real;
	double	imag;
	int		iterations;

	data->fractal_type = BURNING_SHIP;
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
			iterations = burning_ship_iterations(real, imag);
			pixel_put_to_image(data, x, y,
				get_color(iterations, data->color_shift));
			x++;
		}
		y++;
	}
	mlx_put_image_to_window(data->mlx, data->win, data->img, 0, 0);
}

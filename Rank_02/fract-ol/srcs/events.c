/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   events.c                                           :+:    :+:            */
/*                                                     +:+                    */
/*   By: kdavet <kdavet@student.codam.nl>             +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/03/03 22:21:03 by kdavet        #+#    #+#                 */
/*   Updated: 2025/06/20 10:43:16 by anonymous     ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

int	close_window(t_data *data)
{
	mlx_destroy_image(data->mlx, data->img);
	mlx_destroy_window(data->mlx, data->win);
	mlx_destroy_display(data->mlx);
	free(data->mlx);
	exit(0);
	return (0);
}

static int	handle_navigation(int keycode, t_data *data)
{
	if (keycode == KEY_W || keycode == KEY_UP)
		data->y_offset -= 0.1 / data->zoom;
	else if (keycode == KEY_S || keycode == KEY_DOWN)
		data->y_offset += 0.1 / data->zoom;
	else if (keycode == KEY_A || keycode == KEY_LEFT)
		data->x_offset -= 0.1 / data->zoom;
	else if (keycode == KEY_D || keycode == KEY_RIGHT)
		data->x_offset += 0.1 / data->zoom;
	else if (keycode == KEY_PLUS)
		data->zoom *= 1.5;
	else if (keycode == KEY_MINUS)
		data->zoom /= 1.5;
	else if (keycode == KEY_C)
		data->color_shift = (data->color_shift + 50) % 360;
	else if (keycode == KEY_V)
		data->color_shift = (data->color_shift - 50 + 360) % 360;
	else
		return (0);
	return (1);
}

int	key_press(int keycode, t_data *data)
{
	if (keycode == KEY_ESC)
		close_window(data);
	else if (keycode == KEY_SPACE)
	{
		data->zoom = 1.0;
		data->x_offset = 0.0;
		data->y_offset = 0.0;
		data->color_shift = 0;
	}
	else if (!handle_navigation(keycode, data))
		return (0);
	draw_fractal(data);
	return (0);
}

int	mouse_press(int button, int x, int y, t_data *data)
{
	double	mouse_real;
	double	mouse_imag;

	mouse_real = (x - WIDTH / 2.0) * 4.0
		/ (WIDTH * data->zoom) + data->x_offset;
	mouse_imag = (y - HEIGHT / 2.0) * 4.0
		/ (HEIGHT * data->zoom) + data->y_offset;
	if (button == MOUSE_WHEEL_UP)
	{
		data->zoom *= 1.1;
		data->x_offset = mouse_real - (x - WIDTH / 2.0) * 4.0
			/ (WIDTH * data->zoom);
		data->y_offset = mouse_imag - (y - HEIGHT / 2.0) * 4.0
			/ (HEIGHT * data->zoom);
	}
	else if (button == MOUSE_WHEEL_DOWN)
	{
		data->zoom /= 1.1;
		data->x_offset = mouse_real - (x - WIDTH / 2.0) * 4.0
			/ (WIDTH * data->zoom);
		data->y_offset = mouse_imag - (y - HEIGHT / 2.0) * 4.0
			/ (HEIGHT * data->zoom);
	}
	draw_fractal(data);
	return (0);
}

void	setup_hooks(t_data *data)
{
	mlx_key_hook(data->win, key_press, data);
	mlx_mouse_hook(data->win, mouse_press, data);
	mlx_hook(data->win, ON_DESTROY, 1L << 17, close_window, data);
}

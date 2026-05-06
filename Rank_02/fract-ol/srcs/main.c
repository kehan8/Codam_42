/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   main.c                                             :+:    :+:            */
/*                                                     +:+                    */
/*   By: kdavet <kdavet@student.codam.nl>             +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/03/03 22:21:06 by kdavet        #+#    #+#                 */
/*   Updated: 2025/06/20 09:57:37 by anonymous     ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

static void	print_usage(void)
{
	ft_putendl_fd("Usage:", 1);
	ft_putendl_fd("  ./fractol mandelbrot", 1);
	ft_putendl_fd("  ./fractol julia <real> <imag>", 1);
	ft_putendl_fd("  ./fractol burning_ship", 1);
	ft_putendl_fd("Examples:", 1);
	ft_putendl_fd("  ./fractol julia -0.4 0.6", 1);
	ft_putendl_fd("  ./fractol julia -0.75 0.11", 1);
	ft_putendl_fd("  ./fractol julia 0.285 0.01", 1);
}

static int	parse_julia_params(char **argv, double *real, double *imag)
{
	*real = ft_atof(argv[2]);
	*imag = ft_atof(argv[3]);
	return (1);
}

static void	init_fractal_data(t_data *data)
{
	init_mlx(data);
	data->zoom = 1.0;
	data->x_offset = 0;
	data->y_offset = 0;
	data->color_shift = 0;
	setup_hooks(data);
}

static void	handle_fractal_type(int argc, char **argv, t_data *data)
{
	double	julia_real;
	double	julia_imag;

	if (ft_strncmp(argv[1], "mandelbrot", 10) == 0)
		draw_mandelbrot(data);
	else if (ft_strncmp(argv[1], "julia", 5) == 0)
	{
		if (argc >= 4 && parse_julia_params(argv, &julia_real, &julia_imag))
			draw_julia(data, julia_real, julia_imag);
		else
			draw_julia(data, -0.4, 0.6);
	}
	else if (ft_strncmp(argv[1], "burning_ship", 12) == 0)
		draw_burning_ship(data);
	else
	{
		print_usage();
		exit(1);
	}
}

int	main(int argc, char	**argv)
{
	t_data	data;

	if (argc < 2)
	{
		print_usage();
		return (1);
	}
	init_fractal_data(&data);
	handle_fractal_type(argc, argv, &data);
	mlx_loop(data.mlx);
	return (0);
}

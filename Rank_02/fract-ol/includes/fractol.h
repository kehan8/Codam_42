/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   fractol.h                                          :+:    :+:            */
/*                                                     +:+                    */
/*   By: kdavet <kdavet@student.codam.nl>             +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/03/03 22:29:06 by kdavet        #+#    #+#                 */
/*   Updated: 2025/06/20 10:28:28 by anonymous     ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#ifndef FRACTOL_H
# define FRACTOL_H

# include "mlx.h"
# include "keys.h"
# include "libft.h"
# include <math.h>

// Window dimenions
# define WIDTH 800
# define HEIGHT 600
# define MAX_ITER 100

// Fractal types
# define MANDELBROT 1
# define JULIA 2
# define BURNING_SHIP 3

// Color options
# define COLORSCHEME_HOT 1
# define COLORSCHEME_COOL 2
# define COLORSCHEME_COPPER 3
# define CURRENT_COLORSCHEME COLORSCHEME_HOT

// Struct for MLX data
typedef struct s_data
{
	void	*mlx;
	void	*win;
	void	*img;
	char	*addr;
	int		bits_per_pixel;
	int		line_length;
	int		endian;
	double	zoom;
	double	x_offset;
	double	y_offset;
	int		fractal_type;
	double	julia_real;
	double	julia_imag;
	int		color_shift;
}	t_data;

// Function prototypes
void	init_mlx(t_data *data);
void	draw_mandelbrot(t_data *data);
void	draw_julia(t_data *data, double real, double imag);
void	draw_fractal(t_data *data);
int		mandelbrot_iterations(double real, double imag);
int		julia_iterations(double real, double imag,
			double julia_real, double julia_imag);
int		get_color(int iterations, int color_shift);
void	pixel_put_to_image(t_data *data, int x, int y, int color);
int		key_press(int keycode, t_data *data);
int		mouse_press(int button, int x, int y, t_data *data);
int		close_window(t_data *data);
void	setup_hooks(t_data *data);
double	ft_atof(char *str);
void	draw_burning_ship(t_data *data);
int		burning_ship_iterations(double real, double imag);

#endif
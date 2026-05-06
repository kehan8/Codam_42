/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   colors.c                                           :+:    :+:            */
/*                                                     +:+                    */
/*   By: kdavet <kdavet@student.codam.nl>             +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/03/04 20:49:39 by kdavet        #+#    #+#                 */
/*   Updated: 2025/06/20 10:29:26 by anonymous     ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

static int	get_hot_color(double t)
{
	int	r;
	int	g;
	int	b;

	if (t < 0.33)
	{
		r = (int)(255 * (t / 0.33));
		g = 0;
		b = 0;
	}
	else if (t < 0.66)
	{
		r = 255;
		g = (int)(255 * ((t - 0.33) / 0.33));
		b = 0;
	}
	else
	{
		r = 255;
		g = 255;
		b = (int)(255 * ((t - 0.66) / 0.34));
	}
	return ((r << 16) | (g << 8) | b);
}

static int	get_cool_color(double t)
{
	int	r;
	int	g;
	int	b;

	if (t < 0.33)
	{
		r = 0;
		g = 0;
		b = (int)(255 * (t / 0.33));
	}
	else if (t < 0.66)
	{
		r = 0;
		g = (int)(255 * ((t - 0.33) / 0.33));
		b = 255;
	}
	else
	{
		r = (int)(255 * ((t - 0.66) / 0.34));
		g = 255;
		b = 255;
	}
	return ((r << 16) | (g << 8) | b);
}

static int	get_copper_color(double t)
{
	int	r;
	int	g;
	int	b;

	r = (int)(255 * t * 1.25);
	if (r > 255)
		r = 255;
	g = (int)(255 * t * 0.78);
	b = (int)(255 * t * 0.5);
	return ((r << 16) | (g << 8) | b);
}

int	get_color(int iterations, int color_shift)
{
	double	t;

	if (iterations == MAX_ITER)
		return (0x000000);
	t = (double)iterations / MAX_ITER;
	t = fmod(t + (color_shift / 360.0), 1.0);
	if (t < 0)
		t += 1.0;
	if (CURRENT_COLORSCHEME == COLORSCHEME_HOT)
		return (get_hot_color(t));
	else if (CURRENT_COLORSCHEME == COLORSCHEME_COOL)
		return (get_cool_color(t));
	else
		return (get_copper_color(t));
}

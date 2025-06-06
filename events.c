/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   events.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zakel-kh <zakel-kh@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/18 01:08:34 by zakel-kh          #+#    #+#             */
/*   Updated: 2025/04/18 01:23:26 by zakel-kh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

int	handle_key(int keysym, t_fractal *fractal)
{
	if (keysym == ESC_KEY)
		handle_close(fractal);
	else if (keysym == LEFT_KEY)
		fractal->shift_x += (0.5 * fractal->zoom);
	else if (keysym == RIGHT_KEY)
		fractal->shift_x -= (0.5 * fractal->zoom);
	else if (keysym == UP_KEY)
		fractal->shift_y -= (0.5 * fractal->zoom);
	else if (keysym == DOWN_KEY)
		fractal->shift_y += (0.5 * fractal->zoom);
	else if (keysym == ADD_KEY)
		fractal->iteration += 5;
	else if (keysym == MINUS_KEY || keysym == SUBTRACT_KEY)
		fractal->iteration -= 5;
	fractal_render(fractal);
	return (0);
}

int	handle_mouse(int button, int x, int y, t_fractal *fractal)
{
	(void)x;
	(void)y;
	if (button == Button5)
		fractal->zoom *= 1.05;
	else if (button == Button4)
		fractal->zoom *= 0.95;
	fractal_render(fractal);
	return (0);
}

int	handle_close(t_fractal *fractal)
{
	mlx_destroy_image(fractal->mlx_connection, fractal->img.img_ptr);
	mlx_destroy_window(fractal->mlx_connection, fractal->mlx_window);
	mlx_destroy_display(fractal->mlx_connection);
	free(fractal->mlx_connection);
	exit(EXIT_SUCCESS);
}

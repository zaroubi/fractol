/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fractol.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zakel-kh <zakel-kh@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/18 01:08:38 by zakel-kh          #+#    #+#             */
/*   Updated: 2025/04/18 01:19:06 by zakel-kh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FRACTOL_H
# define FRACTOL_H

# include "/usr/include/minilibx-linux/mlx.h"
# include <X11/X.h>
# include <X11/keysym.h>
# include <X11/keysymdef.h>
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

# define WIDTH 800
# define HIGHT 800
# define BLACK 0x000000
# define WHITE 0xFFFFFF

# define ESC_KEY 0xff1b
# define LEFT_KEY 0xff51
# define UP_KEY 0xff52
# define RIGHT_KEY 0xff53
# define DOWN_KEY 0xff54
# define ADD_KEY 0xffab
# define MINUS_KEY 0x002d
# define SUBTRACT_KEY 0xffad

typedef struct complex
{
	double	x;
	double	y;
}			t_complex;

typedef struct s_imag
{
	void	*img_ptr;
	char	*pixels_ptr;
	int		bpp;
	int		endian;
	int		line_len;
}			t_img;

typedef struct s_fractal
{
	char	*name;
	void	*mlx_connection;
	void	*mlx_window;
	t_img	img;
	double	escaped_value;
	int		iteration;
	double	zoom;
	double	shift_x;
	double	shift_y;
	double	julia_x;
	double	julia_y;
}			t_fractal;

int			ft_strncmp(char *s1, char *s2, int n);
void		ft_putstr(char *s);
// init data && render;
void		fractal_init(t_fractal *fractal);
void		fractal_render(t_fractal *fractal);
// map function
double		map(double num, double min, double max, double max_og);
t_complex	sum_complex(t_complex z1, t_complex z2);
t_complex	square_complex(t_complex z);
int			handle_key(int keysym, t_fractal *fractal);
int			handle_mouse(int button, int x, int y, t_fractal *fractal);
int			handle_close(t_fractal *fractal);
int			julia_track(int x, int y, t_fractal *fractal);
double		ft_atodbl(char *s);
void		checker(char *str);

#endif

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   util_s.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zakel-kh <zakel-kh@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/15 05:19:01 by zakel-kh          #+#    #+#             */
/*   Updated: 2025/04/18 01:11:58 by zakel-kh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

int	ft_strncmp(char *s1, char *s2, int n)
{
	if (s1 == NULL || s2 == NULL || n <= 0)
		return (0);
	while (*s1 == *s2 && n > 0 && *s1 != '\0')
	{
		s1++;
		s2++;
		n--;
	}
	return (*s1 - *s2);
}

void	ft_putstr(char *s)
{
	int	x;

	x = 0;
	while (s[x])
	{
		write(2, &s[x], 1);
		x++;
	}
}

double	ft_atodbl(char *s)
{
	long	integer;
	double	fraction;
	double	pow;
	int		sign;

	integer = 0;
	fraction = 0;
	sign = 1;
	pow = 1;
	while ((*s >= 9 && *s <= 13) || *s == 32)
		++s;
	while (*s == '+' || *s == '-')
		if (*s++ == '-')
			sign = -sign;
	while (*s != '.' && *s)
		integer = (integer * 10) + (*s++ - 48) * pow;
	if (*s == '.')
		++s;
	while (*s)
	{
		pow /= 10;
		fraction = fraction + (*s++ - 48) * pow;
	}
	return ((integer + fraction) * sign);
}

static void	ft_error(void)
{
	ft_putstr("ERROR PARSING\n");
	exit(1);
}

void	checker(char *str)
{
	int	i;

	i = 0;
	if (str[i] == '-' || str[i] == '+')
		i++;
	if (str[i] < '0' || str[i] > '9')
		ft_error();
	while (str[i] >= '0' && str[i] <= '9')
		i++;
	if (str[i] == '.')
	{
		i++;
		if (str[i] < '0' || str[i] > '9')
			ft_error();
		while (str[i] >= '0' && str[i] <= '9')
			i++;
	}
	if (str[i] != '\0')
		ft_error();
}

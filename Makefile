NAME = fractol

SRCS = \
		main.c \
		init_fracts.c \
		util_s.c \
		render.c \
		math_utils.c \
		events.c

OBJS 		= $(SRCS:.c=.o)

CC			= cc
CFLAGS		= -Wall -Wextra -Werror
MLX_FLAGS	= -L/usr/include/minilibx-linux -lmlx -lXext -lX11 -lm -lz

all:		$(NAME)

$(NAME):	$(OBJS)
			$(CC) $(CFLAGS) $(OBJS) $(MLX_FLAGS) -o $(NAME)

%.o:		%.c
			$(CC) $(CFLAGS) -c $< -o $@

clean:
			rm -f $(OBJS)

fclean:		clean
			rm -f $(NAME)

re:			fclean all

.PHONY:		all clean fclean re
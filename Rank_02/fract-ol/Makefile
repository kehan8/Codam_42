# Directories
SRCS_DIR := srcs/
INCLUDES_DIR := includes/
LIBFT_DIR := libft/
MLX_DIR := minilibx-linux/

# Compiler and flags
CC := cc
CFLAGS := -Wall -Wextra -Werror -I$(INCLUDES_DIR) -I$(LIBFT_DIR) -I$(MLX_DIR)
MLX_FLAGS := -L$(MLX_DIR) -lmlx -lXext -lX11 -lm
RM = rm -f

# Library name
NAME := fractol
MLX_NAME := libmlx.a

# Source files
SRCS := $(SRCS_DIR)colors.c \
		$(SRCS_DIR)draw.c \
		$(SRCS_DIR)events.c \
		$(SRCS_DIR)init.c \
		$(SRCS_DIR)julia.c \
		$(SRCS_DIR)main.c \
		$(SRCS_DIR)mandelbrot.c \
		$(SRCS_DIR)utils.c \
		$(SRCS_DIR)burning_ship.c

# Object files
OBJS := $(SRCS:.c=.o)

# Libraries
MLX := $(MLX_DIR)libmlx.a
LIBFT := $(LIBFT_DIR)libft.a

# Default target
all: $(NAME) $(LIBFT) $(MLX)

# Create the library
$(NAME): $(OBJS) $(LIBFT) $(MLX)
	$(CC) $(OBJS) -L$(LIBFT_DIR) -lft $(MLX_FLAGS) -o $(NAME)

# Build Minilibx if it doesn't exist
$(MLX):
	$(MAKE) -C $(MLX_DIR)

# Build Libft if it doesn't exist
$(LIBFT):
	$(MAKE) -C $(LIBFT_DIR)

# Compile source files
%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

# Clean object files
clean:
	$(MAKE) -C $(LIBFT_DIR) clean
	$(RM) $(OBJS)

fclean: clean
	$(MAKE) -C $(LIBFT_DIR) fclean
	$(RM) $(NAME)

# Rebuild the project
re: fclean all

.PHONY: all clean fclean re
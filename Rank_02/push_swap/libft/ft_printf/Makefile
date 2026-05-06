# Compiler and flags
CC := cc
CFLAGS := -Wall -Wextra -Werror
AR = ar rcs
RM = rm -f

# Library name
NAME := libftprintf.a

# Source files (add your ft_*.c files here)
SRCS := ft_printf.c \
		ft_printf_chars.c \
		ft_printf_numbers.c \
		ft_printf_hex.c

# Object files
OBJS := $(SRCS:.c=.o)

# Path to Libft
LIBFT_DIR := ./Libft
LIBFT := $(LIBFT_DIR)/libft.a

# Default target
all: $(NAME)

# Create the library
$(NAME): $(OBJS) $(LIBFT)
	$(AR) $(NAME) $(OBJS)
	$(AR) $(NAME) $(LIBFT_DIR)/*.o


# Build Libft if it doesn't exist
$(LIBFT):
	$(MAKE) -C $(LIBFT_DIR)

# Compile source files
%.o: %.c ft_printf.h
	$(CC) $(CFLAGS) -I$(LIBFT_DIR) -c $< -o $@

# Clean object files
clean:
	$(RM) $(OBJS)
	$(MAKE) -C $(LIBFT_DIR) clean

# Clean object files and the library
fclean: clean
	$(RM) $(NAME)
	$(MAKE) -C $(LIBFT_DIR) fclean

# Rebuild the project
re: fclean all

.PHONY: all clean fclean re

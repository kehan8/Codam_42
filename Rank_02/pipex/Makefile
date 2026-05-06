# Directories
SRCS_DIR := srcs/
INCLUDES_DIR := includes/
LIBFT_DIR := libft/

# Compiler and flags
CC := cc
CFLAGS := -Wall -Wextra -Werror -I$(INCLUDES_DIR) -I$(LIBFT_DIR)
RM = rm -f

# Library name
NAME := pipex

# Source files
SRCS := $(SRCS_DIR)cmd_utils.c \
		$(SRCS_DIR)error_handling.c \
		$(SRCS_DIR)file_utils.c \
		$(SRCS_DIR)main.c \
		$(SRCS_DIR)pipe_utils.c \
		$(SRCS_DIR)process.c

# Object files
OBJS := $(SRCS:.c=.o)

# Library
LIBFT := $(LIBFT_DIR)libft.a

# Default target
all: $(NAME) $(LIBFT)

# Create the library
$(NAME): $(OBJS) $(LIBFT)
	$(CC) $(OBJS) -L$(LIBFT_DIR) -lft -o $(NAME)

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
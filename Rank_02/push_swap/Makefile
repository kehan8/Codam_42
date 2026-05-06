# Compiler and flags
CC := cc
CFLAGS := -Wall -Wextra -Werror
RM = rm -f

# Library name
NAME := push_swap
BONUS_NAME := checker

# Directories
SRCS_DIR := srcs/mandatory/
BONUS_DIR := srcs/bonus/
INCLUDES_DIR := includes/
LIBFT_DIR := libft/


# Source files
SRCS := $(SRCS_DIR)algorithms/big_sort.c \
		$(SRCS_DIR)algorithms/small_sort.c \
		$(SRCS_DIR)algorithms/stack_operations.c \
		$(SRCS_DIR)push_swap.c \
		$(SRCS_DIR)operations/push.c \
		$(SRCS_DIR)operations/reverse_rotate.c \
		$(SRCS_DIR)operations/rotate.c \
		$(SRCS_DIR)operations/swap.c \
		$(SRCS_DIR)utils/big_sort_utils.c \
		$(SRCS_DIR)utils/big_sort_stack.c \
		$(SRCS_DIR)utils/error_handling.c \
		$(SRCS_DIR)utils/input_validation.c \
		$(SRCS_DIR)utils/stack_utils.c


BONUS_SRCS := $(BONUS_DIR)checker.c \
			  $(SRCS_DIR)operations/push.c \
			  $(SRCS_DIR)operations/reverse_rotate.c \
			  $(SRCS_DIR)operations/rotate.c \
			  $(SRCS_DIR)operations/swap.c \
			  $(SRCS_DIR)utils/error_handling.c \
			  $(SRCS_DIR)utils/input_validation.c \
			  $(SRCS_DIR)utils/stack_utils.c


# Object files
OBJS := $(SRCS:.c=.o)
BONUS_OBJS := $(BONUS_SRCS:.c=.o)

# Path to Libft
LIBFT := $(LIBFT_DIR)libft.a

# Include paths
INCLUDES := -I$(INCLUDES_DIR) -I$(LIBFT_DIR)

# Default target
all: $(NAME)

# Create the library
$(NAME): $(OBJS) $(LIBFT)
	$(CC) $(CFLAGS) $(OBJS) -L$(LIBFT_DIR) -lft -o $(NAME)

# Build bonus (checker)
bonus: $(BONUS_NAME)

$(BONUS_NAME): $(LIBFT) $(BONUS_OBJS)
	$(CC) $(CFLAGS) $(BONUS_OBJS) -L$(LIBFT_DIR) -lft -o $(BONUS_NAME)

# Build Libft if it doesn't exist
$(LIBFT):
	$(MAKE) -C $(LIBFT_DIR)

# Compile source files
%.o: %.c $(INCLUDES_DIR)push_swap.h
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

# Clean object files
clean:
	$(MAKE) -C $(LIBFT_DIR) clean
	$(RM) $(OBJS) $(BONUS_OBJS)

# Clean object files and the library
fclean: clean
	$(MAKE) -C $(LIBFT_DIR) fclean
	$(RM) $(NAME) $(BONUS_NAME)

# Rebuild the project
re: fclean all

.PHONY: all clean fclean re bonus
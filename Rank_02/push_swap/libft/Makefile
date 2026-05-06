# Compiler and flags
CC := cc
CFLAGS := -Wall -Wextra -Werror
AR = ar rcs
RM = rm -f

# Library name
NAME := libft.a

# ft_printf directory
PRINTF_DIR = ft_printf

# ft_printf source files (explicitly listed)
PRINTF_SRCS = 	$(PRINTF_DIR)/ft_printf_chars.c \
				$(PRINTF_DIR)/ft_printf_hex.c \
				$(PRINTF_DIR)/ft_printf_numbers.c \
				$(PRINTF_DIR)/ft_printf.c 

# Source files (add your ft_*.c files here)
SRCS := ft_atoi.c \
		ft_atol.c \
		ft_bzero.c \
		ft_calloc.c \
		ft_isalnum.c \
		ft_isalpha.c \
		ft_isascii.c \
		ft_isdigit.c \
		ft_isprint.c \
		ft_isspace.c \
		ft_issign.c \
		ft_itoa.c \
		ft_memchr.c \
		ft_memcmp.c \
		ft_memcpy.c \
		ft_memmove.c \
		ft_memset.c \
		ft_putchar_fd.c \
		ft_putendl_fd.c \
		ft_putnbr_fd.c \
		ft_putstr_fd.c \
		ft_split.c \
		ft_strchr.c \
		ft_strdup.c \
		ft_striteri.c \
		ft_strjoin.c \
		ft_strlcat.c \
		ft_strlcpy.c \
		ft_strlen.c \
		ft_strmapi.c \
		ft_strncmp.c \
		ft_strnstr.c \
		ft_strrchr.c \
		ft_strtrim.c \
		ft_substr.c \
		ft_tolower.c \
		ft_toupper.c \
		get_next_line_bonus.c \
		$(PRINTF_SRCS)

# Object files
OBJS := $(SRCS:.c=.o) $(PRINTF_SRCS:.c=.o)

# Default target
all: $(NAME)

# Create the library
$(NAME): $(OBJS)
	$(AR) $(NAME) $(OBJS)

# Compile source files
%.o: %.c libft.h
	$(CC) $(CFLAGS) -c $< -o $@

# Compile ft_printf source files
$(PRINTF_DIR)/%.o: $(PRINTF_DIR)/%.c $(PRINTF_DIR)/ft_printf.h
	$(CC) $(CFLAGS) -c $< -o $@ -I.

# Clean object files
clean:
	$(RM) $(OBJS)

# Clean object files and the library
fclean: clean
	$(RM) $(NAME)

# Rebuild the project
re: fclean all

.PHONY: all clean fclean re

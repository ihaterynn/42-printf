NAME = libftprintf.a

# Compiler and flags
CC = gcc
CFLAGS = -Wall -Wextra -Werror
AR = ar rcs
RM = rm -f

# libft Dir
LIBFTDIR = libft

# Source files
SRCS = ft_printf.c ft_printf_utils.c
# Creates list of Object files by substitution
OBJS = $(SRCS:.c=.o)

# Include paths for .h files
INCLUDES = -I. -I$(LIBFTDIR)

LIBFT = $(LIBFTDIR)/libft.a

# Default target
all: $(NAME)

# Compile object files
%.o: %.c
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

# Build libft
$(LIBFT):
	$(MAKE) -C $(LIBFTDIR)

# Create the libftprintf.a which depends on libft.a and the printf object files
# Copies libft.a to libftprintf.a
# Archives the printf object files into libftprintf.a
$(NAME): $(LIBFT) $(OBJS)
	cp $(LIBFT) $(NAME)
	$(AR) $(NAME) $(OBJS)

# Clean .o files
clean:
	$(RM) $(OBJS)
	$(MAKE) -C $(LIBFTDIR) clean

# Clean all
fclean: clean
	$(RM) $(NAME)
	$(MAKE) -C $(LIBFTDIR) fclean

# Rebuild
re: fclean all

# Phony targets
.PHONY: all clean fclean re
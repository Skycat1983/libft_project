# Tests Makefile - Organized Structure

NAME = test_runner
CC = gcc
CFLAGS = -Wall -Wextra -Werror -Iframework -I../libft
LIBFT = ../libft/libft.a

# Framework files (rarely change)
FRAMEWORK_DIR = framework
FRAMEWORK_SRC = $(FRAMEWORK_DIR)/test_runner.c $(FRAMEWORK_DIR)/test_helpers.c
FRAMEWORK_OBJ = $(FRAMEWORK_SRC:.c=.o)

# Test suite files (uncomment as you implement each function)
SUITES_DIR = suites
SUITES_SRC = $(SUITES_DIR)/test_ft_strlen.c
# SUITES_SRC += $(SUITES_DIR)/test_ft_isalpha.c
# SUITES_SRC += $(SUITES_DIR)/test_ft_isdigit.c
# SUITES_SRC += $(SUITES_DIR)/test_ft_isalnum.c
# SUITES_SRC += $(SUITES_DIR)/test_ft_isascii.c
# SUITES_SRC += $(SUITES_DIR)/test_ft_isprint.c
# SUITES_SRC += $(SUITES_DIR)/test_ft_memset.c
# SUITES_SRC += $(SUITES_DIR)/test_ft_bzero.c
# SUITES_SRC += $(SUITES_DIR)/test_ft_memcpy.c
# SUITES_SRC += $(SUITES_DIR)/test_ft_memmove.c
# SUITES_SRC += $(SUITES_DIR)/test_ft_strlcpy.c
# SUITES_SRC += $(SUITES_DIR)/test_ft_strlcat.c
# SUITES_SRC += $(SUITES_DIR)/test_ft_toupper.c
# SUITES_SRC += $(SUITES_DIR)/test_ft_tolower.c
# SUITES_SRC += $(SUITES_DIR)/test_ft_strchr.c
# SUITES_SRC += $(SUITES_DIR)/test_ft_strrchr.c
# SUITES_SRC += $(SUITES_DIR)/test_ft_strncmp.c
# SUITES_SRC += $(SUITES_DIR)/test_ft_memchr.c
# SUITES_SRC += $(SUITES_DIR)/test_ft_memcmp.c
# SUITES_SRC += $(SUITES_DIR)/test_ft_strnstr.c
# SUITES_SRC += $(SUITES_DIR)/test_ft_atoi.c
SUITES_OBJ = $(SUITES_SRC:.c=.o)

# All object files
OBJ = $(FRAMEWORK_OBJ) $(SUITES_OBJ)

all: $(NAME)

# Build the test runner executable
$(NAME): $(OBJ) $(LIBFT)
	$(CC) $(CFLAGS) $(OBJ) $(LIBFT) -o $(NAME)
	@echo "✓ Test runner built successfully"

# Compile .c files to .o files
%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

# Make sure libft is built
$(LIBFT):
	@$(MAKE) -C ../libft

clean:
	rm -f $(FRAMEWORK_OBJ) $(SUITES_OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re

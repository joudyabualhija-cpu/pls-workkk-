# -----------------------------
# Push_Swap Makefile
# -----------------------------

NAME        = push_swap
CC          = gcc
CFLAGS      = -Wall -Wextra -Werror
RM          = rm -f

# Source files
SRC = main.c \
        sort_utils.c \
        ft_push.c \
        ft_swap.c \
        ft_rotate.c \
        ft_rrotate.c \
        ft_simple_algo.c \
        ft_midum_algo.c \
        ft_midum_utils.c \
        ft_complex_algo.c \
        ft_adaptive_algo.c \
        ft_small_algo.c \
        disorder_calc.c \
        parse_arguments.c \
        assign_index.c \
        utils.c \
        stack_utils.c \
        helper.c

OBJS        = $(SRC:.c=.o)

# Libft
LIBFT_DIR   = libft
LIBFT       = $(LIBFT_DIR)/libft.a

# -----------------------------
# Default target
# -----------------------------
all: $(NAME)

# Build executable
$(NAME): $(OBJS) $(LIBFT)
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT) -o $(NAME)
	@echo "$(NAME) compiled successfully!"

# Compile .c -> .o
%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

# Build libft
$(LIBFT):
	make -C $(LIBFT_DIR)

# -----------------------------
# Clean targets
# -----------------------------
clean:
	$(RM) $(OBJS)
	make -C $(LIBFT_DIR) clean
	@echo "Object files removed"

fclean: clean
	$(RM) $(NAME)
	make -C $(LIBFT_DIR) fclean
	@echo "Executable removed"

re: fclean all

# Norm check
norm:
	norminette $(SRC) push_swap.h $(LIBFT_DIR)
	@echo "Norm check done!"

.PHONY: all clean fclean re norm

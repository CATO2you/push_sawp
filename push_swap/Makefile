NAME		= push_swap
BONUS		= checker

CC			= cc
CFLAGS		= -Wall -Wextra -Werror
INCLUDES	= -I include
RM			= rm -f

HEADERS		= include/bench.h \
			include/parsing.h \
			include/push_swap.h \
			include/sort.h \
			include/stack.h \
			include/utils.h

COMMON		= mandatory/src/stack/stack.c \
			mandatory/src/stack/ops_swap.c \
			mandatory/src/stack/ops_push.c \
			mandatory/src/stack/ops_rotate.c \
			mandatory/src/stack/ops_rev_rotate.c \
			mandatory/src/parsing/0_parsing.c \
			mandatory/src/parsing/1_split.c \
			mandatory/src/parsing/2_options.c \
			mandatory/src/parsing/3_numbers.c \
			mandatory/src/parsing/parse_utils.c \
			mandatory/src/utils/ps_ctx.c \
			mandatory/src/utils/str_utils.c \
			mandatory/src/bench/bench.c

SRCS		= mandatory/main.c \
			mandatory/src/disorder/disorder.c \
			mandatory/src/algorithms/math_utils.c \
			mandatory/src/algorithms/run_strategy.c \
			mandatory/src/algorithms/sort_small.c \
			mandatory/src/algorithms/sort_simple.c \
			mandatory/src/algorithms/sort_medium.c \
			mandatory/src/algorithms/sort_complex.c \
			mandatory/src/algorithms/sort_adaptive.c

BONUS_SRCS	= bonus/checker_bonus.c \
			bonus/checker_exec_bonus.c

COMMON_OBJS	= $(COMMON:.c=.o)
OBJS		= $(COMMON_OBJS) $(SRCS:.c=.o)
BONUS_OBJS	= $(COMMON_OBJS) $(BONUS_SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

bonus: $(BONUS)

$(BONUS): $(BONUS_OBJS)
	$(CC) $(CFLAGS) $(BONUS_OBJS) -o $(BONUS)

%.o: %.c $(HEADERS)
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

clean:
	$(RM) $(COMMON_OBJS) $(SRCS:.c=.o) $(BONUS_SRCS:.c=.o)

fclean: clean
	$(RM) $(NAME) $(BONUS)

re: fclean
	$(MAKE) all

.PHONY: all bonus clean fclean re

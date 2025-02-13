CC = cc
CFlags = -Wall -Wextra -Werror
SRCS =	add_to_stack.c \
		create_arr.c \
		create_stack_a.c \
		freeing.c \
		ft_atoi.c \
		ft_lstsize.c \
		ft_split.c \
		ft_strlcpy.c \
		is_valid.c \
		main.c \
		operation_p.c \
		operation_r.c \
		operation_rr.c \
		operation_s.c \
		push_swap.c \
		push_to_a.c \
		push_to_b.c \
		sort_five.c \
		sort_five_helper.c \

SRCS_BONUS =	bonus_files/add_to_stack_bonus.c \
				bonus_files/create_arr_bonus.c \
				bonus_files/create_stack_a_bonus.c \
				bonus_files/freeing_bonus.c \
				bonus_files/ft_atoi_bonus.c \
				bonus_files/ft_lstsize_bonus.c \
				bonus_files/ft_split_bonus.c \
				bonus_files/ft_strlcpy_bonus.c \
				bonus_files/is_valid_bonus.c \
				bonus_files/main_bonus.c \
				bonus_files/operation_p_bonus.c \
				bonus_files/operation_r_bonus.c \
				bonus_files/operation_rr_bonus.c \
				bonus_files/operation_s_bonus.c \
				bonus_files/get_next_line.c \
				bonus_files/get_next_line_utils.c \
				bonus_files/ft_strncmp.c \

NAME = push_swap
NAME_BONUS = checker

OBJ = $(SRCS:.c=.o)
OBJ_BONUS = $(SRCS_BONUS:.c=.o)

all: $(NAME)

bonus: $(NAME_BONUS) 

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

bonus_files/%.o: bonus_files/%.c
	$(CC) $(CFLAGS) -c $< -o $@

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(NAME)

$(NAME_BONUS): $(OBJ_BONUS)
	$(CC) $(CFLAGS) $(OBJ_BONUS) -o $(NAME_BONUS)

clean:
	rm -f $(OBJ) $(OBJ_BONUS)

fclean: clean
	rm -f $(NAME) $(NAME_BONUS)

re: fclean all

.SECONDARY : $(OBJ) $(OBJ_BONUS)

.PHONY : all bonus re clean fclean
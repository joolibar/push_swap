# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: joolibar <joolibar@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2024/01/03 10:00:00 by joolibar          #+#    #+#              #
#    Updated: 2026/08/20 11:15:00 by joolibar         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

################################################################################
#                                   CONFIG                                     #
################################################################################

# Output Program Names
NAME            = push_swap
NAME_BONUS      = checker

# Directory Structure
LIB_DIR         = lib
INC_DIR         = inc
SRC_DIR         = src
SRC_BONUS_DIR   = src_bonus
OBJ_DIR         = obj
OBJ_MAND_DIR    = $(OBJ_DIR)/mandatory
OBJ_BONUS_DIR   = $(OBJ_DIR)/bonus

# Mandatory Module Directories
MAIN_DIR        = $(SRC_DIR)/main
OPER_DIR        = $(SRC_DIR)/operations
SORT_DIR        = $(SRC_DIR)/sorting
UTIL_DIR        = $(SRC_DIR)/utils

# Bonus Module Directories
BONUS_OPER_DIR  = $(SRC_BONUS_DIR)/operations
BONUS_UTIL_DIR  = $(SRC_BONUS_DIR)/utils

# Static Internal Library
LIB             = $(LIB_DIR)/lib.a

# Compiler Configuration
CC              = cc
CFLAGS          = -Wall -Wextra -Werror
RM              = rm -rf
MKD             = mkdir -p
MAKE_SILENT     = make --no-print-directory

# Header Inclusion Paths
INCLUDES        = -I$(INC_DIR) \
                  -I$(LIB_DIR)/libft/inc \
                  -I$(LIB_DIR)/ft_printf/inc \
                  -I$(LIB_DIR)/get_next_line/inc

################################################################################
#                          MANDATORY SOURCE FILES                              #
################################################################################

MAIN_FILES      = push_swap
OPER_FILES      = push rev_rotate rotate swap
SORT_FILES      = sort_else sort_four sort_three sort_two sorting
UTIL_FILES      = check_input cost_calculation free_stack init_stack \
                  list_operations move_basic move_to_top stacks_search \
                  move_cheapest optimize_rotations

################################################################################
#                            BONUS SOURCE FILES                                #
################################################################################

BONUS_MAIN_FILE = checker_bonus
BONUS_OPER_FILES= push_bonus rev_rotate_bonus rotate_bonus swap_bonus
BONUS_UTIL_FILES= check_input_bonus check_order_bonus find_last_node_bonus \
                  free_stack_bonus init_stack_bonus

################################################################################
#                          SOURCE PATH AGGREGATION                             #
################################################################################

MAND_SRCS       = $(addprefix $(MAIN_DIR)/, $(addsuffix .c, $(MAIN_FILES))) \
                  $(addprefix $(OPER_DIR)/, $(addsuffix .c, $(OPER_FILES))) \
                  $(addprefix $(SORT_DIR)/, $(addsuffix .c, $(SORT_FILES))) \
                  $(addprefix $(UTIL_DIR)/, $(addsuffix .c, $(UTIL_FILES)))

BONUS_SRCS      = $(SRC_BONUS_DIR)/$(BONUS_MAIN_FILE).c \
                  $(addprefix $(BONUS_OPER_DIR)/, $(addsuffix .c, $(BONUS_OPER_FILES))) \
                  $(addprefix $(BONUS_UTIL_DIR)/, $(addsuffix .c, $(BONUS_UTIL_FILES)))

################################################################################
#                        OBJECTS & DEPENDENCIES                                #
################################################################################

OBJS_MAND       = $(MAND_SRCS:$(SRC_DIR)/%.c=$(OBJ_MAND_DIR)/%.o)
OBJS_BONUS      = $(BONUS_SRCS:$(SRC_BONUS_DIR)/%.c=$(OBJ_BONUS_DIR)/%.o)

DEPS_MAND       = $(OBJS_MAND:.o=.d)
DEPS_BONUS      = $(OBJS_BONUS:.o=.d)

################################################################################
#                               VISUALS & ASSETS                               #
################################################################################

include config/colors.mk
include config/banners.mk

################################################################################
#                                BUILD RULES                                   #
################################################################################

# Default Target (Mandatory)
all: banner $(LIB) $(NAME)

# Bonus Target (Checker)
bonus: bonus_banner $(LIB) $(NAME_BONUS)

# Display Mandatory Banner
banner:
	@echo "$$BANNER"

# Display Bonus Banner
bonus_banner:
	@echo "$$BONUS_BANNER"

# Compile Mandatory Binary
$(NAME): $(OBJS_MAND) $(LIB)
	@$(CC) $(CFLAGS) $(OBJS_MAND) $(LIB) -o $@
	@echo "\n$(C_GREEN)  ✓  Push_swap built successfully! $(C_GRAY)[$(NAME)]$(C_RESET)"

# Compile Bonus Binary
$(NAME_BONUS): $(OBJS_BONUS) $(LIB)
	@$(CC) $(CFLAGS) $(OBJS_BONUS) $(LIB) -o $@
	@echo "\n$(C_GREEN)  ✓  Checker built successfully! $(C_GRAY)[$(NAME_BONUS)]$(C_RESET)"

################################################################################
#                             COMPILATION RULES                                #
################################################################################

# Compile Mandatory Object Files
$(OBJ_MAND_DIR)/%.o: $(SRC_DIR)/%.c Makefile
	@$(MKD) $(dir $@)
	@printf "\r\033[K$(C_BLUE)  ›  Compiling: $(C_WHITE)$<...$(C_RESET)"
	@$(CC) $(CFLAGS) -MMD -MP $(INCLUDES) -c $< -o $@

# Compile Bonus Object Files
$(OBJ_BONUS_DIR)/%.o: $(SRC_BONUS_DIR)/%.c Makefile
	@$(MKD) $(dir $@)
	@printf "\r\033[K$(C_PINK)  ›  Compiling bonus: $(C_WHITE)$<...$(C_RESET)"
	@$(CC) $(CFLAGS) -MMD -MP $(INCLUDES) -c $< -o $@

################################################################################
#                            LIBRARY COMPILATION                               #
################################################################################

$(LIB):
	@printf "\r\033[K$(C_YELLOW)  ›  Checking internal libraries...$(C_RESET)\n"
	@$(MAKE_SILENT) -C $(LIB_DIR)

################################################################################
#                                CLEANUP RULES                                 #
################################################################################

clean:
	@$(MAKE_SILENT) -C $(LIB_DIR) clean
	@$(RM) $(OBJ_DIR)
	@echo "$(C_YELLOW)  ○  Object files cleaned $(C_GRAY)[$(NAME)]$(C_RESET)"

fclean:
	@$(MAKE_SILENT) -C $(LIB_DIR) fclean
	@$(RM) $(OBJ_DIR)
	@echo "$(C_YELLOW)  ○  Object files cleaned $(C_GRAY)[$(NAME)]$(C_RESET)"
	@$(RM) $(NAME) $(NAME_BONUS)
	@echo "$(C_RED)  ✗  Executables removed$(C_RESET)"

re: fclean all
	@echo "\n$(C_ORANGE)  ↺  Rebuild complete$(C_RESET)"

re_bonus: fclean bonus
	@echo "\n$(C_ORANGE)  ↺  Bonus rebuild complete$(C_RESET)"

################################################################################
#                                PHONY TARGETS                                 #
################################################################################

.PHONY: all bonus clean fclean re re_bonus banner bonus_banner

################################################################################
#                            DEPENDENCY INCLUSION                              #
################################################################################

-include $(DEPS_MAND) $(DEPS_BONUS)

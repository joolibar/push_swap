# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: joolibar <joolibar@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/01/01 22:46:45 by joolibar          #+#    #+#              #
#    Updated: 2026/08/19 00:34:51 by joolibar         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

################################################################################
#                                   CONFIG                                     #
################################################################################

# Output library name
NAME            = lib.a

# Compiler and compilation flags
CC              = cc
CFLAGS          = -Wall -Wextra -Werror -fPIC

# Archiver and file system commands
AR              = ar -rcs
RM              = rm -rf
MKDIR           = mkdir -p

################################################################################
#                                 DIRECTORIES                                  #
################################################################################

# Core Engine Modules
LIBFT_DIR       = libft
FT_PRINTF_DIR   = ft_printf
GNL_DIR         = get_next_line
OBJ_DIR         = obj

# Header Inclusion Paths
INCLUDES        = -I$(LIBFT_DIR)/inc \
                  -I$(FT_PRINTF_DIR)/inc \
                  -I$(GNL_DIR)/inc

################################################################################
#                                   SOURCES                                    #
################################################################################

# Standard libc Functions
LIBFT_LIBC      = ft_atoi.c ft_bzero.c ft_calloc.c ft_isalnum.c ft_isalpha.c \
                  ft_isascii.c ft_isdigit.c ft_isprint.c ft_memchr.c ft_memcmp.c \
                  ft_memcpy.c ft_memmove.c ft_memset.c ft_strchr.c ft_strdup.c \
                  ft_strlcat.c ft_strlcpy.c ft_strlen.c ft_strncmp.c ft_strnstr.c \
                  ft_strrchr.c ft_tolower.c ft_toupper.c

# Additional Memory & String Utilities
LIBFT_ADD       = ft_itoa.c ft_putchar_fd.c ft_putendl_fd.c ft_putnbr_fd.c \
                  ft_putstr_fd.c ft_split.c ft_striteri.c ft_strjoin.c \
                  ft_strmapi.c ft_strtrim.c ft_substr.c

# Game Engine Utilities
LIBFT_UTILS     = ft_abs.c ft_atol.c ft_isspace.c ft_max.c ft_strcat.c \
                  ft_strcmp.c ft_strcpy.c

# Full Libft Module Aggregation
LIBFT_SRCS      = $(addprefix $(LIBFT_DIR)/src/, $(LIBFT_LIBC) $(LIBFT_ADD) $(LIBFT_UTILS))

# Formatted Output Engine (ft_printf)
FT_PRINTF_FILES = ft_c.c ft_check_specifier.c ft_d.c ft_i.c ft_p.c ft_printf.c \
                  ft_s.c ft_u.c ft_x.c ft_x_upper.c
FT_PRINTF_SRCS  = $(addprefix $(FT_PRINTF_DIR)/src/, $(FT_PRINTF_FILES))

# Stream Line Reader (get_next_line)
GNL_FILES       = get_next_line.c get_next_line_utils.c
GNL_SRCS        = $(addprefix $(GNL_DIR)/src/, $(GNL_FILES))

# All Unified Source Files
SRCS            = $(LIBFT_SRCS) $(FT_PRINTF_SRCS) $(GNL_SRCS)

################################################################################
#                       OBJECTS & DEPENDENCY TRACKING                          #
################################################################################

OBJS            = $(SRCS:%.c=$(OBJ_DIR)/%.o)
DEPS            = $(OBJS:.o=.d)

################################################################################
#                              VISUALS & COLORS                                #
################################################################################

include ../config/colors.mk

################################################################################
#                             MAKEFILE BUILD RULES                             #
################################################################################

# Default Target
all: $(NAME)

# Archive Object Files into Unified Static Library
$(NAME): $(OBJS)
	@$(AR) $(NAME) $(OBJS)
	@printf "\r\033[K$(C_GREEN)  ✓  Core library compiled $(C_GRAY)[$(words $(OBJS)) modules -> $(NAME)]$(C_RESET)\n"

# Pattern Compilation Rule with Automatic Dependency Tracking
$(OBJ_DIR)/%.o: %.c Makefile
	@$(MKDIR) $(dir $@)
	@printf "\r\033[K$(C_BLUE)  ›  Compiling core: $(C_WHITE)$<...$(C_RESET)"
	@$(CC) $(CFLAGS) -MMD -MP $(INCLUDES) -c $< -o $@

################################################################################
#                                CLEANUP RULES                                 #
################################################################################

# Clean Object and Dependency Files
clean:
	@$(RM) $(OBJ_DIR)
	@echo "$(C_YELLOW)  ○  Core library object files cleaned$(C_RESET)"

# Full Clean (Objects + Static Library)
fclean: clean
	@$(RM) $(NAME)
	@echo "$(C_RED)  ✗  Static library $(NAME) removed$(C_RESET)"

# Full Rebuild
re: fclean all
	@echo "\n$(C_ORANGE)  ↺  Core library rebuild complete$(C_RESET)"

################################################################################
#                                PHONY TARGETS                                 #
################################################################################

.PHONY: all clean fclean re

################################################################################
#                            DEPENDENCY INCLUSION                              #
################################################################################

-include $(DEPS)
# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: bconejo- <bconejo-@student.42malaga.com    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/09/14 12:43:44 by bconejo-          #+#    #+#              #
#    Updated: 2026/09/14 13:05:24 by bconejo-         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

# Variables
NAME = megaphone
CPP = c++
CPPFLAGS = -Wall -Werror -Wextra -std=c++98
OBJ_DIR = obj

BLUE = \033[0;34m
GREEN = \033[0;32m
RESET = \033[0m

# Files
SRC = megaphone.cpp 
OBJ = $(SRC:%.cpp=$(OBJ_DIR)/%.o)

# Rules
all: $(NAME)

$(OBJ_DIR):
	@mkdir -p $(OBJ_DIR)

$(OBJ_DIR)/%.o: %.cpp | $(OBJ_DIR)
	@mkdir -p $(dir $@)
	@$(CPP) $(CPPFLAGS) -c $< -o $@

$(NAME): $(OBJ)
	@$(CPP) $(CPPFLAGS) $(OBJ) -o $(NAME)
	@printf "$(GREEN)✓$(RESET) $(NAME) compiled successfully.\n"

# Other rules
clean:
	@rm -rf $(OBJ_DIR)
	@printf "$(GREEN)✓$(RESET) Obj files cleaned.\n"

fclean: clean
	@rm -f $(NAME)
	@printf "$(GREEN)✓$(RESET) All executables removed.\n"

re: fclean all

.PHONY: all clean fclean re

# Variables
NAME = zombie
CPP = c++
CPPFLAGS = -Wall -Werror -Wextra -std=c++98 -g
SRC_DIR = src
INCLUDES = -I includes
OBJ_DIR = obj

BLUE = \033[0;34m
GREEN = \033[0;32m
RESET = \033[0m

# Files
SRC = Zombie.cpp newZombie.cpp randomZombie.cpp main.cpp
OBJ = $(SRC:%.cpp=$(OBJ_DIR)/%.o)

# Rules
all: $(NAME)

$(OBJ_DIR):
	@mkdir -p $(OBJ_DIR)

$(OBJ_DIR)/%.o: $(SRC_DIR)/%.cpp | $(OBJ_DIR)
	@mkdir -p $(dir $@)
	@$(CPP) $(CPPFLAGS) $(INCLUDES) -c $< -o $@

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

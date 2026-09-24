# Variables
NAME = brain
CPP = c++
CPPFLAGS = -Wall -Werror -Wextra -std=c++98 -g

BLUE = \033[0;34m
GREEN = \033[0;32m
RESET = \033[0m

# Files
SRC = main.cpp
OBJ = $(SRC:%.cpp=%.o)

# Rules
all: $(NAME)

%.o: %.cpp | $(OBJ_DIR)
	@mkdir -p $(dir $@)
	@$(CPP) $(CPPFLAGS) -c $< -o $@

$(NAME): $(OBJ)
	@$(CPP) $(CPPFLAGS) $(OBJ) -o $(NAME)
	@printf "$(GREEN)✓$(RESET) $(NAME) compiled successfully.\n"

# Other rules
clean:
	@rm -rf $(OBJ)
	@printf "$(GREEN)✓$(RESET) Obj files cleaned.\n"

fclean: clean
	@rm -f $(NAME)
	@printf "$(GREEN)✓$(RESET) All executables removed.\n"

re: fclean all

.PHONY: all clean fclean re

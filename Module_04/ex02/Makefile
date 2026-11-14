# Variables
NAME = abstract_animals
CPP = c++
CPPFLAGS = -Wall -Werror -Wextra -Wshadow -std=c++98 -g
INCLUDES = -I includes
SRC_DIR = src
OBJ_DIR = obj

BLUE = \033[0;34m
GREEN = \033[0;32m
RESET = \033[0m

# Files
SRC = Animal.cpp Dog.cpp Cat.cpp WrongAnimal.cpp WrongCat.cpp Brain.cpp main.cpp
OBJ = $(SRC:%.cpp=$(OBJ_DIR)/%.o)
DEPFLAGS = -MMD -MP
DEP = $(OBJ:.o=.d)

-include $(DEP)

# Rules
all: $(NAME)

$(OBJ_DIR):
	@mkdir -p $(OBJ_DIR)

$(OBJ_DIR)/%.o: $(SRC_DIR)/%.cpp | $(OBJ_DIR)
	@mkdir -p $(dir $@)
	@$(CPP) $(CPPFLAGS) $(DEPFLAGS) $(INCLUDES) -c $< -o $@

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

asan: fclean
	@printf "$(BLUE)Compiling with AddressSanitizer...$(RESET)\n"
	@$(MAKE) --no-print-directory all CPPFLAGS="$(CPPFLAGS) -fsanitize=address"
	@printf "$(GREEN)✓ Compiled with Asan. Run ./$(NAME) to test.$(RESET)\n"

.PHONY: all clean fclean re

NAME        = engine_sdl3
CC          = gcc
CFLAGS      = -Wall -Wextra -Werror `pkg-config --cflags sdl3`
LIBS        = `pkg-config --libs sdl3`

SRC_DIR     = src
OBJ_DIR     = obj

SRC         = $(SRC_DIR)/main.c \
              $(SRC_DIR)/init.c \
              $(SRC_DIR)/events.c \
              $(SRC_DIR)/update.c \
              $(SRC_DIR)/render.c \
              $(SRC_DIR)/cleanup.c

OBJ         = $(SRC:$(SRC_DIR)/%.c=$(OBJ_DIR)/%.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(OBJ) -o $(NAME) $(LIBS)

$(OBJ_DIR)/%.o: $(SRC_DIR)/%.c | $(OBJ_DIR)
	$(CC) $(CFLAGS) -c $< -o $@

$(OBJ_DIR):
	mkdir -p $(OBJ_DIR)

clean:
	rm -rf $(OBJ_DIR)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re

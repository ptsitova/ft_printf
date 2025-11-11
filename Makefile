# **************************************************************************** #
#                                                                              #
#                                                         ::::::::             #
#    Makefile                                           :+:    :+:             #
#                                                      +:+                     #
#    By: ptsitova <ptsitova@student.codam.nl>         +#+                      #
#                                                    +#+                       #
#    Created: 2025/10/14 08:30:18 by ptsitova      #+#    #+#                  #
#    Updated: 2025/11/11 13:06:39 by ptsitova      ########   odam.nl          #
#                                                                              #
# **************************************************************************** #

# $@	- target name
# $?	- all prerequisites newer than the target
# $^	- all prerequisites
# $<	- first prerequisite

CC = cc
CFLAGS = -Wall -Werror -Wextra
RM = rm -f
NAME = libftprintf.a
LIBFT = libft/libft.a
# -l[name] = link the library called [name]
#            !!! the `lib` and `.a` parts are assumed by the linker
#            !!! so the actual library name of `libft.a` is `ft`
# -L[path] = the search path for where the compiler can search for libraries
# -I[path] = the search path for where the compiler can search for header files
LIBS = -I. -lftprintf -L.

SRC = ft_printf.c write_character.c write_string.c write_number.c write_pointer.c \
ft_putnbr_base.c write_unsigned_integer.c

# creates a list named OBJ with the same content as SRC, but changes .c to .o
OBJ = $(addprefix objects/, $(SRC:.c=.o))
DEPS = $(OBJ:.o=.d)

# all	- all target runs multiple targets, but in this case is used to compile everything for the library and archive it into libft.a
all: $(NAME)

$(LIBFT):
	make -C ./libft

# -include = Include all .d files (silently ignore if they don't exist yet)
# include the contents of the dependency files created in the step below into this Makefile
# this creates targets that are needed with prerequisites of headers when they need headers
# in my own words: it creates dependencies first, and then uses this info for generating .o files
# to know which files need the support of wich libraries or other files
-include $(DEPS)

# generates all .o files in a new directory objects/ (also created here)
# -MMD	- Generate a .d dependency file alongside each .o file (e.g., objects/file1.d)
# -MP	- Add phony targets for each header to avoid errors if a header is deleted
objects/%.o : %.c
	$(CC) $(CFLAGS) -MMD -MP -c $< -o $@

$(OBJ): | objects/

objects/:
	mkdir -p $@

# -r = replace or add files to the archive only replaces when files are newer than the current object file
# -c = suppress message that archive was created
# -s = create symbol table. It is sort of a table of contents for easier lookup where things are
# -v = verbose version of an operation, display additional information, such as filenames processed
$(NAME) : $(OBJ) | $(LIBFT)
	cp libft/libft.a libftprintf.a
	ar -rcsv $@ $^

clean:
	$(RM) $(OBJ)
	$(RM) $(DEPS)
	$(RM) -r objects/
	make -C ./libft clean

fclean: clean
	$(RM) $(NAME)
	make -C ./libft fclean

re: fclean
	$(MAKE) all

## tests
# create a list of test files + a main.c
TEST_FILES = main.c
# TESTS = $(addprefix tests/, $(TEST_FILES:.c=.c))

tests: $(NAME)
	$(CC) $(CFLAGS) $(TEST_FILES) $(LIBS)
# this works on linux: -g3 -fsanitize=address
# on macos you need to start a terminal with rosetta to make that work

.PHONY: clean fclean re all

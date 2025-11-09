# **************************************************************************** #
#                                                                              #
#                                                         ::::::::             #
#    Makefile                                           :+:    :+:             #
#                                                      +:+                     #
#    By: ptsitova <ptsitova@student.codam.nl>         +#+                      #
#                                                    +#+                       #
#    Created: 2025/10/14 08:30:18 by ptsitova      #+#    #+#                  #
#    Updated: 2025/11/06 21:03:30 by ptsitova      ########   odam.nl          #
#                                                                              #
# **************************************************************************** #

# $@	- target name
# $?	- all prerequisites newer than the target
# $^	- all prerequisites
# $<	- first prerequisite

CC = cc
CFLAGS = -Wall -Werror -Wextra
RM = rm -f
NAME = libft.a

# -l[name] = link the library called [name]
#            !!! the `lib` and `.a` parts are assumed by the linker
#            !!! so the actual library name of `libft.a` is `ft`
# -L[path] = the search path for where the compiler can search for libraries
# -I[path] = the search path for where the compiler can search for header files
LIBS = -I. -lft -L.

SRC = ft_atoi.c ft_bzero.c ft_calloc.c ft_isalnum.c ft_isalpha.c ft_isascii.c ft_isdigit.c ft_isprint.c ft_itoa.c \
ft_memchr.c ft_memcmp.c ft_memcpy.c ft_memmove.c ft_memset.c \
ft_putchar_fd.c ft_putendl_fd.c ft_putnbr_fd.c ft_putstr_fd.c \
ft_split.c ft_strchr.c ft_strdup.c ft_striteri.c ft_strjoin.c ft_strlcat.c ft_strlcpy.c \
ft_strlen.c ft_strmapi.c ft_strncmp.c ft_strnstr.c ft_strrchr.c ft_strtrim.c ft_substr.c \
ft_tolower.c ft_toupper.c

# creates a list named OBJ with the same content as SRC, but changes .c to .o
OBJ = $(addprefix objects/, $(SRC:.c=.o))
DEPS = $(OBJ:.o=.d)

SRC_B = ft_lstnew_bonus.c ft_lstadd_front_bonus.c ft_lstlast_bonus.c ft_lstsize_bonus.c \
ft_lstadd_back_bonus.c ft_lstdelone_bonus.c ft_lstclear_bonus.c ft_lstiter_bonus.c ft_lstmap_bonus.c

OBJ_B = $(addprefix objects/, $(SRC_B:.c=.o))
DEPS_B = $(OBJ_B:.o=.d)

# all	- all target runs multiple targets, but in this case is used to compile everything for the library and archive it into libft.a
all: $(NAME)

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
$(OBJ_B): | objects/

objects/:
	mkdir -p $@

# -r = replace or add files to the archive only replaces when files are newer than the current object file
# -c = suppress message that archive was created
# -s = create symbol table. It is sort of a table of contents for easier lookup where things are
# -v = verbose version of an operation, display additional information, such as filenames processed
$(NAME) : $(OBJ)
	echo "NAME target"
	ar -rcsv $@ $^

bonus: $(OBJ_B) | $(NAME)
	touch bonus
	ar -rcsv $(NAME) $^

clean:
	$(RM) $(OBJ)
	$(RM) $(DEPS)
	$(RM) $(OBJ_B)
	$(RM) $(DEPS_B)
	$(RM) -r objects/
	$(RM) bonus

fclean: clean
	$(RM) $(NAME)

re: fclean
	$(MAKE) all

## tests
# create a list of test files + a main.c
TEST_FILES = $(addprefix tests/, $(SRC:.c=_test.c)) tests/main.c

UNAME_S := $(shell uname -s)
ifeq ($(UNAME_S),Linux)
	LIBS += -lbsd
endif

test: $(NAME)
	$(CC) $(CFLAGS) $(TEST_FILES) $(LIBS)

.PHONY: clean fclean re all

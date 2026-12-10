CC = c++

CPPFLAGS = -Werror -Wall -Wextra -MMD -std=c++98

SRC = Phonebook.cpp

OFILES = $(SRC:.cpp=.o)
DFILES = $(SRC:.cpp=.d)

NAME = megaphone
CREATE = ar rcs
REMOVE = rm -f

%.o: %.cpp
	$(CC) $(CPPFLAGS) -c $< -o $@

all: $(NAME)

$(NAME): $(OFILES)
	$(CC) $(CPPFLAGS) $(OFILES)  -o $(NAME)

fclean: clean
	$(REMOVE) $(NAME)

clean:
	$(REMOVE) $(OFILES)
	$(REMOVE) $(DFILES)

re:
	$(MAKE) fclean
	$(MAKE) all

-include $(DFILES)

.PHONY: all clean fclean re
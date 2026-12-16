CC = c++

CPPFLAGS = -Werror -Wall -Wextra -MMD -std=c++98 -Iheaders

SRC = src/Phonebook.cpp src/Contact.cpp main.cpp
HEADERS = headers/Phonebook.hpp headers/Contact.hpp  headers/main.hpp 

OFILES = $(SRC:.cpp=.o)
DFILES = $(SRC:.cpp=.d)

NAME = phonebook
CREATE = ar rcs
REMOVE = rm -f

%.o: %.cpp
	$(CC) $(CPPFLAGS) -c $< -o $@

all: $(NAME)

$(NAME): $(HEADERS) $(OFILES)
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
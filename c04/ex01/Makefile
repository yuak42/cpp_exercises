NAME = zoo

MAKEFLAGS += --no-print-directory

CXX = c++
CXXFLAGS = -std=c++98 -Wall -Wextra -Werror

HEADERS = Animal.hpp Cat.hpp Dog.hpp Brain.hpp

SRC = Animal.cpp Cat.cpp Dog.cpp main.cpp Brain.cpp
OBJ = $(SRC:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CXX) $(OBJ) -o $(NAME)

%.o: %.cpp $(HEADERS)
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ)

fclean:
	$(MAKE) clean
	rm -f $(NAME)

re:
	$(MAKE) fclean
	$(MAKE) all

.PHONY: all clean fclean re
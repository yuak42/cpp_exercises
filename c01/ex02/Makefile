NAME = program

MAKEFLAGS += --no-print-directory

CXX = c++
CXXFLAGS = -std=c++98 -Wall -Wextra -Werror

all: $(NAME)

$(NAME): main.o
	$(CXX) main.o -o $(NAME)

main.o: main.cpp
	$(CXX) $(CXXFLAGS) -c main.cpp -o main.o

clean:
	rm -f main.o

fclean:
	$(MAKE) clean
	rm -f program

re:
	$(MAKE) fclean
	$(MAKE) all

.PHONY: all clean fclean re
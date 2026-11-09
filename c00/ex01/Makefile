NAME = Phone

MAKEFLAGS += --no-print-directory

CXX = c++
INCLUDE = -IContact -IPhoneBook
CXXFLAGS = -Wall -Wextra -Werror -std=c++98 

SRC = Phone.cpp cmd_utils.cpp Contact/Contact.cpp PhoneBook/PhoneBook.cpp
OBJ = $(SRC:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CXX) $(CXXFLAGS) $(OBJ) -o $(NAME)

%.o: %.cpp
	$(CXX) $(CXXFLAGS) $(INCLUDE) -c $< -o $@

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re:
	$(MAKE) fclean
	$(MAKE) all

.PHONY: all clean fclean re
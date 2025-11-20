NAME = PhoneBook
CXX_FLAGS = -Wall -Wextra -Werror -std=c++98
CXX = c++
SRC = PhoneBook.cpp Contact.cpp main.cpp

OBJ =$(SRC:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CXX) $(CXX_FLAGS) $(OBJ) -o $(NAME)

%.o: %.cpp
	$(CXX) $(CXX_FLAGS) -c $< -o $@

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

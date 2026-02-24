NAME        = materia

CXX         = c++
CXXFLAGS    = -Wall -Wextra -Werror -std=c++98

SRCS        = main.cpp \
              AMateria.cpp \
              Ice.cpp \
              Cure.cpp \
              Character.cpp \
              MateriaSource.cpp

OBJS        = $(SRCS:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(NAME) $(OBJS)

%.o: %.cpp %.hpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	del /Q $(OBJS) 2> NUL || true

fclean: clean
	del /Q $(NAME).exe 2> NUL || del /Q $(NAME) 2> NUL || true

re: fclean all

.PHONY: all clean fclean re


# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: nmeintje <nmeintje@student.hive.fi>        +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/05/13 18:17:22 by nmeintje          #+#    #+#              #
#    Updated: 2025/05/13 18:17:23 by nmeintje         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME := Form
SOURCES := ./main.cpp \
           ./Bureaucrat.cpp \
		   ./Form.cpp 

HEADER := ./Bureaucrat.hpp \
		  ./Form.hpp
          
OBJS := $(SOURCES:.cpp=.o)

CC := c++
CFLAGS := -Wall -Wextra -Werror -std=c++11 -I.
RM := rm -rf

all: $(NAME)

$(NAME): $(OBJS) $(HEADER)
	$(CC) $(CFLAGS) -o $(NAME) $(OBJS)

%.o: %.cpp
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	$(RM) $(OBJS)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re

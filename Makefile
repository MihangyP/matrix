CXXC 		= c++
CXXFLAGS	= -Wall -Wextra -g #-Werror
HEADERS		= Vector.hpp Matrix.hpp
SRCS		= add_sub_scale.cpp
BINS		= $(SRCS:.cpp=)
RM			= rm -rf

add_sub_scale: $(HEADERS) add_sub_scale.cpp
	$(CXXC) $(CXXFLAGS) add_sub_scale.cpp -o add_sub_scale

clean:
	$(RM) $(BINS)

.PHONY: clean

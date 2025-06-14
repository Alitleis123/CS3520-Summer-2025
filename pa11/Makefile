# Northeastern CS3520-SUUMER-2025
# Tleis.a@northeastern.edu
# Ali Tleis

CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -pedantic -g


valgrind: pa11
	valgrind --leak-check=full ./pa11

all: pa11

pa11: pa11.cpp
	$(CXX) $(CXXFLAGS) pa11.cpp -o pa11

clean:
	rm -f pa11


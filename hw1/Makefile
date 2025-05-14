# Makefile for Assignment 1 - CS3520

CXX = g++
CXXFLAGS = -Wall -std=c++11

# List of executables
EXES = file1 file2 file3 interest paragraph finder

all: $(EXES)

file1: file1.cpp
	$(CXX) $(CXXFLAGS) file1.cpp -o file1

file2: file2.cpp
	$(CXX) $(CXXFLAGS) file2.cpp -o file2

file3: file3.cpp
	$(CXX) $(CXXFLAGS) file3.cpp -o file3

interest: compound_interest.cpp
	$(CXX) $(CXXFLAGS) compound_interest.cpp -o interest

paragraph: paragraph_stats.cpp
	$(CXX) $(CXXFLAGS) paragraph_stats.cpp -o paragraph

finder: find_replace.cpp
	$(CXX) $(CXXFLAGS) find_replace.cpp -o finder

clean:
	rm -f $(EXES)

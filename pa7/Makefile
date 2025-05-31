# Makefile for debugging activity

# Compiler and flags
CXX = g++
CXXFLAGS = -g -O0 -Wall

# Target and source
TARGET = dbgme
SRC = myprog.cpp

# Default target
all: $(TARGET)

$(TARGET): $(SRC)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(SRC)

# Clean build artifacts
clean:
	rm -f $(TARGET)


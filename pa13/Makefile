# Makefile for PA13
CXX = g++
CXXFLAGS = -std=c++17 -pthread

TARGET = fibonacci_threads
SRC = fibonacci_threads.cpp

all: $(TARGET)

$(TARGET): $(SRC)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(SRC)

clean:
	rm -f $(TARGET)


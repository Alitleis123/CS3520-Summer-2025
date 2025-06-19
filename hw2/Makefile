# File: Makefile
CXX      = g++
CXXFLAGS = -std=c++11 -Wall -g
INCLUDES = -I.

TARGET   = airline
OBJS     = main.o reservations.o

.PHONY: all clean

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) $(OBJS) -o $(TARGET)     

main.o: main.cpp
	$(CXX) $(CXXFLAGS) $(INCLUDES) -c main.cpp 

reservations.o: reservations.cpp reservations.h
	$(CXX) $(CXXFLAGS) $(INCLUDES) -c reservations.cpp  

clean:
	rm -f $(OBJS) $(TARGET)                     


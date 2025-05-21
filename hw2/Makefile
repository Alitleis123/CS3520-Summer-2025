# File: Makefile
# Author: Alitleis
# Email: tleis.a@northeastern.edu
# Course: CS3520 Summer 2025
# Assignment: HW2 Part 2b – Makefile
# Date: May 20, 2025

CXX      = g++
CXXFLAGS = -std=c++11 -Wall -g
INCLUDES = -I.

TARGET   = airline
SRCS     = main.cpp reservations.cpp
OBJS     = $(SRCS:.cpp=.o)

.PHONY: all clean

all: $(TARGET)

$(TARGET): $(OBJS)
<TAB>$(CXX) $(CXXFLAGS) $(OBJS) -o $(TARGET)

%.o: %.cpp reservations.h
<TAB>$(CXX) $(CXXFLAGS) $(INCLUDES) -c $<

clean:
<TAB>rm -f $(OBJS) $(TARGET)


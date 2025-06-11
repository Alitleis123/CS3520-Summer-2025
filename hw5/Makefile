CXX      := g++
CXXFLAGS := -std=c++17 -Wall -Wextra -Iinclude

SRC := src
TARGET := predator-prey-simulator

SRCS := $(SRC)/main.cpp \
        $(SRC)/world.cpp \
        $(SRC)/organism.cpp \
        $(SRC)/ant.cpp \
        $(SRC)/queenant.cpp \
        $(SRC)/maleant.cpp \
        $(SRC)/workerant.cpp \
        $(SRC)/doodlebug.cpp \
        $(SRC)/newposcandidate.cpp \
        $(SRC)/worldstatus.cpp

.PHONY: all clean

all: $(TARGET)

$(TARGET): $(SRCS)
	$(CXX) $(CXXFLAGS) $^ -o $@

clean:
	rm -f $(TARGET)

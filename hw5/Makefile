# Makefile for Predator-Prey Simulation

CXX := g++
CXXFLAGS := -std=c++17 -Wall -Wextra -Iinclude

SRCDIR := src
OBJDIR := build
BINDIR := bin
TARGET := predator-prey-simulator

SOURCES := \
    $(SRCDIR)/main.cpp \
    $(SRCDIR)/world.cpp \
    $(SRCDIR)/organism.cpp \
    $(SRCDIR)/ant.cpp \
    $(SRCDIR)/queenant.cpp \
    $(SRCDIR)/maleant.cpp \
    $(SRCDIR)/workerant.cpp \
    $(SRCDIR)/doodlebug.cpp \
    $(SRCDIR)/newposcandidate.cpp \
    $(SRCDIR)/worldstatus.cpp

OBJECTS := $(patsubst $(SRCDIR)/%.cpp, $(OBJDIR)/%.o, $(SOURCES))

.PHONY: all clean run dirs

all: dirs $(BINDIR)/$(TARGET)

dirs:
	@mkdir -p $(OBJDIR) $(BINDIR)

$(BINDIR)/$(TARGET): $(OBJECTS)
	$(CXX) $(CXXFLAGS) $^ -o $@

$(OBJDIR)/%.o: $(SRCDIR)/%.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

run: all
	@echo "Running $(TARGET)..."
	@./$(BINDIR)/$(TARGET)

clean:
	rm -rf $(OBJDIR) $(BINDIR)

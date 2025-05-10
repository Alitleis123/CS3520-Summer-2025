CXX      := g++
CXXFLAGS := -std=c++11 -Wall -Wextra
TARGET   := ali

all: \$(TARGET)

\$(TARGET): ali.cpp
\$(CXX) \$(CXXFLAGS) -o \$@ \$<

.PHONY: clean
clean:
rm -f \$(TARGET)

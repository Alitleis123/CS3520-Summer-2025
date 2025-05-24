# name : Ali Tleis
# Email: Tleis.a@northeastern.edu
# Course: CS3520 Summer
# Date: 5/23/2025

# Bugs fixed:
# 1. Changed object pattern rule from '$(ODIR)/%.o' to '%.o' to match generated .o files.
# 2. Fixed undefined variable INCDIR in clean recipe—replaced with IDIR.
# 3. Centralized source, object, and executable lists into SRC, OBJ, EXE variables.
# 4. Added .PHONY for all, clean, and etags targets.
# 5. Expanded etags to include .cpp and .h/.hpp files.

IDIR    := ../include
CC      := g++ -std=c++11
CFLAGS  := -I$(IDIR) -g -O0
LIBS    := -lncurses

# Bug3: list all sources, derive objects and executables
SRC     := 2d_dynamic.cpp 3dmatrix.cpp charptr.cpp practice_1.cpp practice_2.cpp struct.cpp
OBJ     := $(SRC:.cpp=.o)
EXE     := 2d_dynamic 3dmatrix charptr practice_1 practice_2 struct

.PHONY: all clean etags

all: $(EXE)

# Bug1: simple pattern rule for compiling .cpp to .o
%.o: %.cpp
	$(CC) $(CFLAGS) -c $< -o $@

# Link rules for each executable
2d_dynamic: 2d_dynamic.o
	$(CC) $(CFLAGS) $^ -o $@ $(LIBS)

3dmatrix: 3dmatrix.o
	$(CC) $(CFLAGS) $^ -o $@ $(LIBS)

charptr: charptr.o
	$(CC) $(CFLAGS) $^ -o $@ $(LIBS)

practice_1: practice_1.o
	$(CC) $(CFLAGS) $^ -o $@ $(LIBS)

practice_2: practice_2.o
	$(CC) $(CFLAGS) $^ -o $@ $(LIBS)

struct: struct.o
	$(CC) $(CFLAGS) $^ -o $@ $(LIBS)

clean:
# Bug2: use IDIR instead of undefined INCDIR
	rm -f $(EXE) $(OBJ)
	rm -f *~ core $(IDIR)/*~

etags:
# Bug5: include C and C++ source/header files
	find . -type f \( -iname "*.[ch]" -o -iname "*.cpp" -o -iname "*.hpp" \) \
		| xargs etags --append


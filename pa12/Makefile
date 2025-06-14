# Makefile for PA-12 Debug Tasks

CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra

# Compile each debug file
debug-t1: debug-t1.cpp
	$(CXX) $(CXXFLAGS) debug-t1.cpp -o debug-t1

debug-t2: debug-t2.cpp
	$(CXX) $(CXXFLAGS) debug-t2.cpp -o debug-t2

debug-t3: debug-t3.cpp
	$(CXX) $(CXXFLAGS) debug-t3.cpp -o debug-t3

debug-t4: debug-t4.cpp
	$(CXX) $(CXXFLAGS) debug-t4.cpp -o debug-t4

debug-t5: debug-t5.cpp
	$(CXX) $(CXXFLAGS) debug-t5.cpp -o debug-t5

# Run all compiled programs
run: debug-t1 debug-t2 debug-t3 debug-t4 debug-t5
	./debug-t1
	./debug-t2
	./debug-t3
	./debug-t4
	./debug-t5

# Clean up executables
clean:
	rm -f debug-t1 debug-t2 debug-t3 debug-t4 debug-t5


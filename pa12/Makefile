# Makefile for PA-12 Debug Tasks
# Northeastern CS3520-SUUMER-2025
# Tleis.a@northeastern.edu
# Ali Tleis

CXX      = g++
CXXFLAGS = -std=c++17 -Wall -Wextra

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

run: debug-t1 debug-t2 debug-t3 debug-t4 debug-t5
	./debug-t1
	./debug-t2
	./debug-t3
	./debug-t4
	./debug-t5

clean:
	rm -f debug-t1 debug-t2 debug-t3 debug-t4 debug-t5

CXX ?= g++
CXXFLAGS = -std=c++17 -Wall -Wextra -O0
SRC = main.cpp Labs/Week07.cpp Heap/MaxHeap.cpp Heap/PriorityQueue.cpp
ceng203_lab: $(SRC) Labs/Labs.h Heap/MaxHeap.h Heap/PriorityQueue.h
	$(CXX) $(CXXFLAGS) -o $@ $(SRC)
run: ceng203_lab
	./ceng203_lab
clean:
	rm -f ceng203_lab

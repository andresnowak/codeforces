CXX = g++
CXXFLAGS = -std=c++17 -O2 -Wall -Wextra -Wshadow
DEBUG_FLAGS = -fsanitize=address,undefined -DLOCAL

# Find template in current dir or parent dir
TEMPLATE := $(shell if [ -f template.cpp ]; then echo template.cpp; elif [ -f ../template.cpp ]; then echo ../template.cpp; fi)

# Compile with debug flags: make P=A
debug: $(P).cpp
	$(CXX) $(CXXFLAGS) $(DEBUG_FLAGS) -o $(P) $(P).cpp

# Compile optimized (no sanitizers): make fast P=A
fast: $(P).cpp
	$(CXX) $(CXXFLAGS) -o $(P) $(P).cpp

# Compile and run: make run P=A
run: debug
	./$(P)

# Run against test files in{1,2,3}.txt: make test P=A
test: fast
	@for input in in*.txt; do \
		if [ -f "$$input" ]; then \
			num=$${input#in}; num=$${num%.txt}; \
			echo "=== Test $$num ==="; \
			echo "Input:"; cat "$$input"; echo ""; \
			echo "Output:"; ./$(P) < "$$input"; echo ""; \
		fi \
	done

# Create new problem from template: make new P=A
new:
	@if [ -z "$(TEMPLATE)" ]; then echo "template.cpp not found!"; exit 1; fi
	@if [ -f "$(P).cpp" ]; then echo "$(P).cpp already exists!"; exit 1; fi
	@cp $(TEMPLATE) $(P).cpp
	@echo "Created $(P).cpp"

clean:
	rm -f A B C D E F G H

.PHONY: debug fast run test new clean

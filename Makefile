CXX = g++
CXXFLAGS = -std=c++17 -O2 -Wall -Wextra -Wshadow
DEBUG_FLAGS = -fsanitize=address,undefined -DLOCAL

# Compile: make P=A (from contest folder)
debug: $(P)/$(P).cpp
	$(CXX) $(CXXFLAGS) $(DEBUG_FLAGS) -o $(P)/$(P) $(P)/$(P).cpp

fast: $(P)/$(P).cpp
	$(CXX) $(CXXFLAGS) -o $(P)/$(P) $(P)/$(P).cpp

run: debug
	cd $(P) && ./$(P)

# Run tests: make test P=A
test: fast
	@cd $(P) && for f in in*.txt; do [ -f "$$f" ] && echo "=== $$f ===" && ./$(P) < "$$f" && echo ""; done

# Create contest: make contest C=1074 (from root)
contest:
	@mkdir -p codeforces_$(C)/{A,B,C,D,E,F}
	@for p in A B C D E F; do cp template.cpp codeforces_$(C)/$$p/$$p.cpp && touch codeforces_$(C)/$$p/in1.txt; done
	@cp Makefile codeforces_$(C)/
	@echo "Created codeforces_$(C)"

clean:
	rm -f $(P)/$(P)

.PHONY: debug fast run test contest clean

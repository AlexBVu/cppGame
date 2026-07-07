### 
### Makefile for cpp_game

CXX	 = clang++
CXXFLAGS = -g3 -Wall -Wextra -Wpedantic -Wshadow 
LNCURSES = -lncurses
LDFLAGS  = -g3


### compilation and linking rules:

game: main.o game.o 
	$(CXX) $(CXXFLAGS) -o game $^ $(LNCURSES)	

main.o: main.cpp
	$(CXX) $(CXXFLAGS) -c $<

game.o: game.cpp
	$(CXX) $(CXXFLAGS) -c $<

clean:
	@find . -type f \( \
			-name '*.o' \) -exec rm -f {} \;
	@rm game
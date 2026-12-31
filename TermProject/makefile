CXXFLAGS ?= -std=c++17 -O2 -Wall -Wextra -pedantic
LDLIBS ?= -lpng
OBJECTS = main.o game.o png.o init.o setting.o

main: $(OBJECTS)
	$(CXX) $(LDFLAGS) -o $@ $^ $(LDLIBS)

$(OBJECTS): $(wildcard *.hpp)

.PHONY: clean
clean:
	rm -f main $(OBJECTS)

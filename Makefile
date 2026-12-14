all: build

build: engine_test

clean:
	-rm -rf build/
	-rm -f engine_test

engine_test: build/$(shell basename $(CURDIR)).o build/engine.o
	$(CXX) $(CXXFLAGS) -o $@ $^ $(LDFLAGS)

build/%.o: src/%.cpp
	mkdir -p build
	$(CXX) $(CXXFLAGS) -c -o $@ $< $(LDFLAGS)

.PHONY: all clean


CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -pedantic
TARGET = build/faircore
SOURCE = src/main.cpp

all: $(TARGET)

$(TARGET): $(SOURCE)
	mkdir -p build
	$(CXX) $(CXXFLAGS) -Iinclude $(SOURCE) -o $(TARGET)

run: all
	./$(TARGET)

clean:
	rm -f $(TARGET)

.PHONY: all run clean

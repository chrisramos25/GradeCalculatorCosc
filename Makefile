CXX ?= g++
CXXFLAGS ?= -std=c++11 -Wall -Wextra

TARGET := grade_calculator
SOURCES := Main.cpp greeting.cpp

.PHONY: all run clean

all: $(TARGET)

$(TARGET): $(SOURCES) greeting.h
	$(CXX) $(CXXFLAGS) $(SOURCES) -o $@

run: $(TARGET)
	./$(TARGET)

clean:
	rm -f $(TARGET)

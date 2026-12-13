# Makefile for DSA Analyzer

CXX = g++
CXXFLAGS = -Wall -Wextra -std=c++17

# Include directories
INCLUDES = -Isrc

# All .cpp files under src. $(wildcard) is used instead of `find` so the
# build also works from PowerShell and cmd on Windows.
SRCS = $(wildcard src/*.cpp src/*/*.cpp src/*/*/*.cpp src/*/*/*/*.cpp)

# Object and header-dependency files
OBJS = $(SRCS:.cpp=.o)
DEPS = $(OBJS:.o=.d)

# Target executable
ifeq ($(OS),Windows_NT)
TARGET = dsa_analyzer.exe
else
TARGET = dsa_analyzer
endif

# Default rule
all: $(TARGET)

# Link the target
$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) $(INCLUDES) -o $(TARGET) $(OBJS)

# Compile source files. -MMD -MP rebuilds objects when a header changes.
%.o: %.cpp
	$(CXX) $(CXXFLAGS) $(INCLUDES) -MMD -MP -c $< -o $@

# Clean rule (needs a Unix-style shell: Linux, macOS, Git Bash or MSYS2)
clean:
	rm -f $(TARGET) $(OBJS) $(DEPS)

-include $(DEPS)

.PHONY: all clean

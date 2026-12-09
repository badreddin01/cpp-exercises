CXX      ?= g++
CC       ?= gcc
CXXFLAGS := -std=c++17 -Wall -Wextra -Wpedantic -Werror -O2
CFLAGS   := -std=c11   -Wall -Wextra -Wpedantic -Werror -O2

BUILD    := build
CPP_SRC  := $(wildcard 0*/*.cpp)
C_SRC    := $(wildcard c-basics/*.c)
BINS     := $(CPP_SRC:%.cpp=$(BUILD)/%) $(C_SRC:%.c=$(BUILD)/%)

.PHONY: all test clean

all: $(BINS)

$(BUILD)/%: %.cpp
	@mkdir -p $(dir $@)
	$(CXX) $(CXXFLAGS) $< -o $@

$(BUILD)/%: %.c
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) $< -o $@

test: all
	@bash tests/run_tests.sh

clean:
	rm -rf $(BUILD)

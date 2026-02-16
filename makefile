# ==============================
# Compiler and flags
# ==============================
CXX      := clang++
CXXFLAGS := -Wall -Wextra -Werror -pedantic -std=c++20 -Iinclude
LDFLAGS  := 

# Optional debug/release modes
ifeq ($(DEBUG),1)
    CXXFLAGS += -g -O0
else
    CXXFLAGS += -O3
endif

# ==============================
# Target
# ==============================
TARGET   := app

# ==============================
# Directories
# ==============================
SRC_DIR  := src
OBJ_DIR  := obj
TEST_DIR := tests

# ==============================
# Sources and objects
# ==============================
SRCS := $(wildcard $(SRC_DIR)/*.cpp)
OBJS := $(SRCS:$(SRC_DIR)/%.cpp=$(OBJ_DIR)/%.o)

# Dependency tracking
DEPFLAGS := -MMD -MP
DEPS := $(OBJS:.o=.d)

# ==============================
# Default target
# ==============================
all: $(TARGET)

# ==============================
# Link executable
# ==============================
$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) $(LDFLAGS) $^ -o $@

# ==============================
# Compile each cpp to obj
# ==============================
$(OBJ_DIR)/%.o: $(SRC_DIR)/%.cpp | $(OBJ_DIR)
	$(CXX) $(CXXFLAGS) $(DEPFLAGS) -c $< -o $@

# ==============================
# Create obj/ directory
# ==============================
$(OBJ_DIR):
	mkdir -p $(OBJ_DIR)

# ==============================
# Include generated dependencies
# ==============================
-include $(DEPS)

# ==============================
# Test target
# ==============================
test: $(TARGET)
	./$(TARGET)

# ==============================
# Clean
# ==============================
clean:
	rm -rf $(OBJ_DIR) $(TARGET)

.PHONY: all clean test


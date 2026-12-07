CC      ?= gcc
CFLAGS  ?= -Wall -Wextra -Werror -O2
BUILD   := build

all: $(BUILD)/app $(BUILD)/test

$(BUILD)/app: src/main.c
	@mkdir -p $(BUILD)
	$(CC) $(CFLAGS) -o $@ $<

$(BUILD)/test: src/test.c
	@mkdir -p $(BUILD)
	$(CC) $(CFLAGS) -o $@ $<

test: $(BUILD)/test
	./$(BUILD)/test

run: $(BUILD)/app
	./$(BUILD)/app

clean:
	rm -rf $(BUILD)

.PHONY: all test run clean

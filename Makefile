CC ?= cc
CFLAGS ?= -std=c11 -Wall -Wextra -Wpedantic -O2

.PHONY: all test clean

all: jarvis

jarvis: jarvis.c jarvis_logic.c jarvis_logic.h
	$(CC) $(CFLAGS) jarvis.c jarvis_logic.c -o $@

test: tests/test_commands.c jarvis_logic.c jarvis_logic.h
	$(CC) $(CFLAGS) -Werror jarvis_logic.c tests/test_commands.c -o test_commands
	./test_commands

clean:
	rm -f jarvis test_commands

CC ?= cc
CFLAGS ?= -std=c11 -Wall -Wextra -Wpedantic -Werror -O2

TARGET = cppe
SOURCE = src/main.c

.PHONY: all clean test

all: $(TARGET)

$(TARGET): $(SOURCE)
	$(CC) $(CFLAGS) -o $@ $<

test: $(TARGET)
	sh tests/smoke.sh

clean:
	rm -f $(TARGET)

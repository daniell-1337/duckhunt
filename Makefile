CC      = gcc
CFLAGS  = -Wall -Wextra -std=c99 -Iinclude
LDFLAGS = -lraylib -lm -lX11

SRCS    = $(wildcard src/*.c)
TARGET  = build/duckhunt

all: $(TARGET)

$(TARGET): $(SRCS)
	mkdir -p build
	$(CC) $(CFLAGS) $^ -o $@ $(LDFLAGS)
	cp -r assets build/assets

run: all
	./$(TARGET)

clean:
	rm -rf build

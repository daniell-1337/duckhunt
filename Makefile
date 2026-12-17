CC      = gcc
CFLAGS  = -Wall -Wextra -std=c99 -Iinclude
LDFLAGS = -lraylib -lm -lX11
MKDIR = mkdir -p build
COPY = cp -r assets build/assets
RM = rm -rf build
RUN = ./$(TARGET)

SRCS    = $(wildcard src/*.c)
TARGET  = build/duckhunt

ifeq ($(OS), Windows_NT)
	LDFLAGS = -lraylib -lopengl32 -lgdi32 -lwinmm
	TARGET = build/duckhunt.exe
	MKDIR = if not exist build mkdir build
	COPY = xcopy /E /I /Y assets build\assets
	RM = rmdir /S /Q build
	RUN = build\duckhunt.exe
endif

all: $(TARGET)

$(TARGET): $(SRCS)
	$(MKDIR)
	$(CC) $(CFLAGS) $^ -o $@ $(LDFLAGS)
	$(COPY)

run: all
	$(RUN)

clean:
	$(RM)

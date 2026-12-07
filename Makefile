CC = gcc
CFLAGS = -Wall -Wextra -std=c11 -Iinclude
TARGET = score.exe
SRCS = src/main.c src/student.c

all: $(TARGET)

$(TARGET): $(SRCS) include/student.h
	$(CC) $(CFLAGS) -o $@ $(SRCS)

clean:
	rm -f $(TARGET) src/*.o

.PHONY: all clean

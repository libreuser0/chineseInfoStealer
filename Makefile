CC = gcc
CFLAGS = -std=c17 -Wall -Wextra -Wpedantic -O3 -flto
LDFLAGS = -flto

TARGET = main
SOURCE = main.c

.PHONY: all clean

all: $(TARGET)

$(TARGET): $(SOURCE)
	$(CC) $(CFLAGS) $(SOURCE) -o $(TARGET)
	strip $(TARGET)

clean:
	rm -f $(TARGET)

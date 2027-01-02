CC = gcc
CFLAGS = -std=c99 -Wall -Wextra
TARGET = main

SRC = main.c players.c matches.c validation.c statistic.c report.c
HEADERS = players.h matches.h validation.h statistic.h report.h

$(TARGET): $(SRC) $(HEADERS)
	$(CC) $(CFLAGS) $(SRC) -o $(TARGET)

.PHONY: clean

clean:
	rm -f $(TARGET)
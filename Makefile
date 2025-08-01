CC = gcc
CFLAGS = -Wall -Wextra -O2
TARGET = disasm
SOURCES = main.c disasm.c disasm_tables.c
OBJECTS = $(SOURCES:.c=.o)


all: $(TARGET)

$(TARGET): $(OBJECTS)
	$(CC) $(CFLAGS) -o $@ $^

%.o: %.c
	$(CC) $(CFLAGS) -c $<

clean:
	rm -f $(OBJECTS) $(TARGET)

.PHONY: all clean

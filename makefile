CC = gcc
CFLAGS = -Wall -Wextra
TARGET = programa
SRCS = main.c operacoes.c

$(TARGET): $(SRCS) operacoes.h
	$(CC) $(CFLAGS) -o $(TARGET) $(SRCS)

clean:
	rm -f $(TARGET)
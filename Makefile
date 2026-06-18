CC=gcc
CFLAGS=-Wall
SRC=src/*.c
OUT=myShell

all:
	$(CC) $(CFLAGS) $(SRC) -o $(OUT)

clean:
	rm -f $(OUT)

CFLAGS=-Wall -Wextra -g

all: leak structs crash overflow armory

leak: leak.c
	$(CC) $(CFLAGS) leak.c -o leak
structs: structs.c
	$(CC) $(CFLAGS) structs.c -o structs
crash: crash.c
	$(CC) $(CFLAGS) crash.c -o crash
overflow: overflow.c
	$(CC) $(CFLAGS) overflow.c -o overflow
armory:
	$(CC) $(CFLAGS) armory.c -o armory

clean:
	rm -f leak structs crash overflow armory

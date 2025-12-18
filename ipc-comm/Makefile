CFLAGS = -Wall -Wextra -Wno-unused -Wno-unused-parameter -g

.PHONY: all clean

all: server client

server: server.o

server.o: server.c utils.h
	$(CC) $(CFLAGS) -c -o $@ $<

client: client.o

client.o: client.c utils.h
	$(CC) $(CFLAGS) -c -o $@ $<

clean:
	-rm -f *~
	-rm -f server.o server
	-rm -f client.o client

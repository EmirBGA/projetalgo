CC = gcc
CFLAGS = -Wall -Wextra
OBJ = main.o interface.o caisse.o boissons.o stats.o

all: distributeur

distributeur: $(OBJ)
	$(CC) $(CFLAGS) -o $@ $(OBJ)

%.o: %.c caisse.h boissons.h interface.h stats.h
	$(CC) $(CFLAGS) -c $<

clean:
	rm -f $(OBJ) distributeur

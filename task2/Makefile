CC=gcc #Compiler used
CFLAGS= -c -Wall #Compiler flags

all: program2 #executable build

program2: task2.o #Link .o files to executable
	$(CC) -o program2 task2.o

task2.o: task2.c #Link task2.o files to task2.c file
	$(CC) $(CFLAGS) -c task2.c

clean: #Clean command to remove .o and executable files
	rm -f program2 *.o
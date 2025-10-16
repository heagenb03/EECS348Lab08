CC=gcc #Compiler used
CFLAGS= -c -Wall #Compiler flags

all: program1 #executable build

program1: task1.o #Link .o files to executable
	$(CC) -o program1 task1.o

task1.o: task1.c #Link task1.o files to task1.c file
	$(CC) $(CFLAGS) -c task1.c

clean: #Clean command to remove .o and executable files
	rm -f prog *.o
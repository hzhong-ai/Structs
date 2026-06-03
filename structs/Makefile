test: main.o getword.o
	gcc main.o getword.o -o test -g

main.o: main.c structs.h
	gcc -c main.c -g

getword.o: getword.c structs.h ritchie.h
	gcc -c getword.c -g

clean:
	rm -f *.o test

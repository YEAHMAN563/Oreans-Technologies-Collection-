all: main

main: main.o CVSectionHelper.o
	gcc -o test_elf main.o CVSectionHelper.o -ldl

main.o: main.c
	gcc -c main.c

CVSectionHelper.o: CVSectionHelper.c
	gcc -c CVSectionHelper.c

clean:
	rm *.o test_elf
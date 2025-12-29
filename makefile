all: geom.o fun.o
	gcc geom.o fun.o && rm *.o

geom.o: geom.c
	gcc -c geom.c 

fun.o: fun.c
	gcc -c fun.c 
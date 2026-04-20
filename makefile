multimatrice: multimatrice.o main.o
	gcc -o multimatrice multimatrice.o main.o
multimatrice.o: multimatrice.c multimatrice.h
	gcc -c multimatrice.c
main.o: main.c multimatrice.h
	gcc -c main.c

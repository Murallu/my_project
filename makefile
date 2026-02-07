CC = gcc
target = main.o count.o delete.o generate.o modify.o reverse.o save.o show.o sort.o stud_add.o

exe: $(target)
	$(CC) $(target) -o exe

main.o: main.c
	$(CC) -c main.c

count.o: count.c
	$(CC) -c count.c

delete.o: delete.c
	$(CC) -c delete.c

generate.o: generate.c
	$(CC) -c generate.c

modify.o: modify.c
	$(CC) -c modify.c

reverse.o: reverse.c
	$(CC) -c reverse.c

save.o: save.c
	$(CC) -c save.c

show.o: show.c
	$(CC) -c show.c

sort.o: sort.c
	$(CC) -c sort.c

stud_add.o: stud_add.c
	$(CC) -c stud_add.c

clean: 
		@echo "cleaning up..."
		del -f *.o exe

Student_Details:add.o main.o print.o search.o delete.o modify.o save.o sort.o
	cc add.o main.o print.o search.o delete.o modify.o save.o sort.o -o Student_Details

add.o:add.c
	cc -c add.c
main.o:main.c
	cc -c main.c
print.o:print.c
	cc -c print.c
search.o:search.c
	cc -c search.c
delete.o:delete.c
	cc -c delete.c
modify.o:modify.c
	cc -c modify.c
save.o:save.c
	cc -c save.c
sort.o:sort.c
	cc -c sort.c

clean:
	rm -f *.o Student_Details

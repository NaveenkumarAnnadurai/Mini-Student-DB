exe: main.o stud_show.o stud_add.o stud_save.o stud_del.o stud_exit.o stud_del_all.o stud_sort.o stud_rev.o stud_mod.o
	cc main.o stud_show.o stud_add.o stud_save.o stud_del.o stud_exit.o stud_del_all.o stud_sort.o stud_rev.o stud_mod.o
main.o:main.c
	cc -c main.c
stud_show.o:stud_show.c
	cc -c stud_show.c
stud_add.o:stud_add.c
	cc -c stud_add.c
stud_save.o:stud_save.c
	cc -c stud_save.c
stud_del.o:stud_del.c
	cc -c stud_del.c
stud_exit.o:stud_exit.c
	cc -c stud_exit.c
stud_del_all.o:stud_del_all.c
	cc -c stud_del_all.c
stud_sort.o:stud_sort.c
	cc -c stud_sort.c
stud_rev.o:stud_rev.c
	cc -c stud_rev.c
stud_mod.o:stud_mod.c
	cc -c stud_mod.c
clear:
	@echo "cleaning up..."
	@rm -r *.o


target = stud_main.o stud_add.o stud_del.o stud_mod.o stud_save.o stud_show.o count_node.o stud_del_all.o stud_rev_link.o stud_save_exit.o stud_sort.o

CC=cc

exe:${target}
	${CC} ${target} -o exe

stud_main.o : stud_main.c
	${CC} -c $^ 

stud_add.o : stud_add.c
	${CC} -c $^ 

stud_del.o : stud_del.c
	${CC} -c $^ 

stud_mod.o : stud_mod.c
	${CC} -c $^ 

stud_save.o : stud_save.c
	${CC} -c $^ 

stud_del_all.o : stud_del_all.c
	${CC} -c $^ 

stud_rev_link.o : stud_rev_link.c
	${CC} -c $^ 

stud_save_exit.o : stud_save_exit.c
	${CC} -c $^ 

stud_sort.o : stud_sort.c
	${CC} -c $^ 

stud_show.o : stud_show.c
	${CC} -c $^ 

count_node.o : count_node.c
	${CC} -c $^ 

clear:
	@echo "cleaning up...."
	@rm -v *o



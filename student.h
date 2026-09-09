#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<unistd.h>
 
typedef struct student
{
 int rollno;
 char name[50];
 float percentage;
 struct student *next;
}stu;

void stud_add (stu **);
void stud_del (stu **);
void stud_show (stu *);
void stud_mod (stu **);
void stud_save (stu *);
void stud_save_exit (stu *);
void stud_sort(stu **);
void stud_del_all (stu **);
void stud_rev_link (stu **);
int count_node(stu *);

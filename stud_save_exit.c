#include"student.h"
void stud_save_exit(stu *ptr)
{
char choice;
printf("S/s Save and Exit\n"
       "E/e Exit without Saving\n");
printf("Enter Your choice\n");
scanf(" %c",&choice);

if(choice=='S' || choice=='s')
{
stud_save(ptr);
exit(0);
}

if(choice=='E' || choice=='e')
{
exit(0);
}
}

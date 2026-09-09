#include"student.h"
void stud_show(stu *ptr)
{
if(ptr==0)
{
printf("No records Found\n");
return;
}
printf("------------------------------------------------------\n");
printf("Rollno    Name           Percentage\n");
printf("------------------------------------------------------\n");
while(ptr)
{
printf("%-10d%-15s%.2f \n",ptr->rollno,ptr->name,ptr->percentage);
ptr=ptr->next;
}
printf("------------------------------------------------------\n");
}

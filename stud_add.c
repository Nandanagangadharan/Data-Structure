#include"student.h"
void stud_add(stu **ptr)
{
stu *new,*last;
new=malloc(sizeof(stu));
new->rollno=1;
printf("Enter Name and Percentage\n");
scanf("%s %f",new->name,&new->percentage);
new->next=0;
if(*ptr==0)
*ptr=new;
else
{
last=*ptr;
while(last->next)
last=last->next;
new->rollno=last->rollno+1;
last->next=new;
}
}


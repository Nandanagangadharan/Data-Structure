#include"student.h"
void stud_add(stu **ptr)
{
stu *new,*last;
static int rollno=1;
new=malloc(sizeof(stu));
new->rollno=rollno++;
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
last->next=new;
}
}

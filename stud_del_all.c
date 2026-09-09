#include"student.h"
void stud_del_all(stu **ptr)
{
stu *del=*ptr;
int c=1;
if(ptr==0)
{
printf("No records to delete\n");
return;
}
while(del)
{
*ptr=del->next;
printf("Deleted node %d\n",c++);
sleep(1);
free(del);
del=*ptr;
}
}

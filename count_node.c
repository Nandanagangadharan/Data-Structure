#include"student.h"
int count_node(stu *ptr)
{
int c=0;
if(ptr==0)
{
printf("No records Found");
return 0;
}
while(ptr)
{
c++;
ptr=ptr->next;
}
return c;
}

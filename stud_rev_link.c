#include"student.h"
void stud_rev_link(stu **ptr)
{
stu **p,*a=*ptr;
int c=count_node(*ptr),i;
if(ptr==0)
{
printf("No records found\n");
return;
}
if(c>1)
{
p=malloc(sizeof(stu *)*c);
for(i=0;i<c;i++)
{
p[i]=a;
a=a->next;
}
for(i=c-1;i>0;i--)
p[i]->next=p[i-1];
p[0]->next=0;
*ptr=p[c-1];
}
printf("Reversed Successfully\n");
}

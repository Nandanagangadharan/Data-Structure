#include"student.h"
void stud_sort(stu **ptr)
{
stu *curr,*nxt,t;
float percent;
char choice,name[50];
int c=0,i,j;
if(ptr==0)
{
printf("No records to delete");
return;
}
c=count_node(*ptr);

printf("P/p : Sort with percentage\n");
printf("N/n : Sort with name\n");
printf("Enter your choice\n");
scanf(" %c",&choice);

if(choice=='P' || choice=='p')
{
for(i=0;i<c-1;i++)
{
curr=*ptr;
nxt=curr->next;
for(j=0;j<c-1-i;j++)
{
if(curr->percentage < nxt->percentage)
{
t.rollno=curr->rollno;
strcpy(t.name,curr->name);
t.percentage=curr->percentage;

curr->rollno=nxt->rollno;
strcpy(curr->name,nxt->name);
curr->percentage=nxt->percentage;

nxt->rollno=curr->rollno;
strcpy(nxt->name,t.name);
nxt->percentage=t.percentage;

}
curr=curr->next;
nxt=nxt->next;
}
}
printf("Sorted Succesfully\n");
}


if(choice=='N' || choice=='n')
{
for(i=0;i<c-1;i++)
{
curr=*ptr;
nxt=curr->next;
for(j=0;j<c-1-i;j++)
{
if(strcmp(curr->name,nxt->name)>0)
{
t.rollno=curr->rollno;
strcpy(t.name,curr->name);
t.percentage=curr->percentage;

curr->rollno=nxt->rollno;
strcpy(curr->name,nxt->name);
curr->percentage=nxt->percentage;

nxt->rollno=curr->rollno;
strcpy(nxt->name,t.name);
nxt->percentage=t.percentage;

}
curr=curr->next;
nxt=nxt->next;
}
}
printf("Sorted Succesfully\n");
}
}

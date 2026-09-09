#include"student.h"
void stud_del(stu **ptr)
{
stu *del=*ptr,*prev;
char choice,name[50];
int rollnum,f=0;
if(ptr==0)
{
printf("No records to delete");
return;
}
printf("R/r : Enter rollno to delete\n");
printf("N/n : Enter Name to delete\n");
printf("Enter your choice\n");
scanf(" %c",&choice);

if(choice=='R' || choice=='r')
{
printf("Enter rollno to delete\n");
scanf("%d",&rollnum);

while(del)
{
if(rollnum ==del->rollno)
{
if(*ptr==del)
*ptr=del->next;
else
prev->next=del->next;
free(del);
printf("Deleted Succesfully\n");
f=1;
return;
}
prev=del;
del=del->next;
}
if(f==0)
printf("Rollno not found\n");
}


if(choice=='N' || choice=='n')
{
printf("Enter name to delete\n");
scanf("%s",name);
while(del)
{
if(strcmp(name,del->name)==0)
{
if(*ptr==del)
*ptr=del->next;
else
prev->next=del->next;
free(del);
printf("Deleted Succesfully\n");
f=1;
return;
}
prev=del;
del=del->next;
}
if(f==0)
printf("Name not found\n");
}
}

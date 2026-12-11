#include"student.h"
void stud_del(stu **ptr)
{
stu *del=*ptr,*prev;
char choice,name[50];
int rollnum,f=0,count=0,opt=0;
float per;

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
count++;
del=del->next;
}

if(count==0)
{
printf("Name not found\n");
return ;
}

if(count==1)
{
prev=NULL;
del=*ptr;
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
}

else
{
printf("1].Delete by rollno 2].Delete by Percentage\n");
scanf("%d",&opt);

if(opt==1)
{
printf("Enter rollno\n");
scanf("%d",&rollnum);

prev=NULL;
del=*ptr;
while(del)
{

if(strcmp(name,del->name)==0 && del->rollno==rollnum)
{
if(*ptr==del)
*ptr=del->next;
else
prev->next=del->next;
free(del);
printf("Deleted Succesfully\n");
return;
}
prev=del;
del=del->next;
}
printf("Rollno not found\n");
}
else if(opt==2)
{
printf("Enter Percentage\n");
scanf("%f",&per);
prev=NULL;
del=*ptr;
while(del)
{

if(strcmp(name,del->name)==0 && del->percentage==per)
{
if(*ptr==del)
*ptr=del->next;
else
prev->next=del->next;
free(del);
printf("Deleted Succesfully\n");
return;
}
prev=del;
del=del->next;
}
printf("Percentage not found\n");
}
}
}
}

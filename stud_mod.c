#include"student.h"
void stud_mod(stu **ptr)
{
stu *t=*ptr;
int rollnum;
float percent;
char choice,name[50];
int f=0,c=0;
if(ptr==0)
{
printf("No records found\n");
return;
}
c=count_node(*ptr);

printf("R/r : Search by rollno\n");
printf("N/n : Search by name\n");
printf("P/p : Search by percentage\n");
printf("Enter your choice\n");
scanf(" %c",&choice);

if(choice=='R' || choice=='r')
{
printf("Enter rollno to search\n");
scanf("%d",&rollnum);

while(t)
{
if(rollnum ==(t)->rollno)
{
printf("%d %s %.2f\n",t->rollno,t->name,t->percentage);
printf("Enter updated Name and percentage\n");
scanf("%s %f",t->name,&t->percentage);
printf("Updated Successfully\n");
f=1;
return;
}
t=t->next;
}
if(f==0)
printf("Rollno not found\n");
}


if(choice=='N' || choice=='n')
{
printf("Enter name to search\n");
scanf("%s",name);

while(t)
{
if(strcmp(name,t->name)==0)
{
printf("%d %s %.2f\n",t->rollno,t->name,t->percentage);
printf("Enter updated Name and percentage\n");
scanf("%s %f",t->name,&t->percentage);
printf("Updated Successfully\n");
f=1;
return;
}
t=t->next;
}
if(f==0)
printf("Name not found\n");
}

if(choice=='P' || choice=='p')
{
printf("Enter percentage to search\n");
scanf("%f",&percent);

while(t)
{
if(percent ==t->rollno)
{
printf("%d %s %.2f\n",t->rollno,t->name,t->percentage);
printf("Enter updated Name and percentage\n");
scanf("%s %f\n",t->name,&t->percentage);
printf("Updated Successfully\n");
f=1;
return;
}
t=t->next;
}
if(f==0)
printf("Percentage not found\n");
}
}

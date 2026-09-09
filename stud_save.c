#include"student.h"
void stud_save(stu *ptr)
{
if(ptr==0)
{
printf("No records found");
return;
}
FILE *fp=fopen("student.data","w");
if(fp==0)
{
printf("File not found");
return;
}
while(ptr)
{
fprintf(fp,"%d %s %.2f",ptr->rollno,ptr->name,ptr->percentage);
ptr=ptr->next;
}
printf("Data saved into the file\n");
fclose(fp);
}

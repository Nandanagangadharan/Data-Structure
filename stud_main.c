#include"student.h"
int main()
{
stu *headptr=0;
char choice,ch1,ch2,a,A,d,D,s,S,m,M,v,V,e,E,l,L,t,T,r,R,n,N,p,P;
while(1)
{
printf("*********** STUDENT RECORD MENU *********** \n"
       
      "a/A : Add new record\n"
      "d/D : Delete a record\n"
      "s/S : Show the list\n"
      "m/M : Modify a record\n"
      "v/V : Save records\n"
      "e/E : Exit\n"
      "t/T : Sort the list\n"
      "l/L : Delete all records\n"
      "r/R : Reverse the list\n"

       "Enter Your choice\n");

scanf(" %c",&choice);
switch(choice)
{
case 'a' : 
case 'A' :  
          stud_add(&headptr);break;
case 'd' : 
case 'D' : 

           stud_del(&headptr);break;
case 's' : 
case 'S' : 
           stud_show(headptr);break;
case 'm' : 
case 'M' : 
          stud_mod(&headptr);break;
case 'v' : 
case 'V' : 
          stud_save(headptr);break;
case 'e' : 
case 'E' : 
           stud_save_exit(headptr);break;

case 't' : 
case 'T' : 
           stud_sort(&headptr);break;
           
case 'l' : 
case 'L' : 
           stud_del_all(&headptr);break;
case 'r' : 
case 'R' : 
           stud_rev_link(&headptr);break;

default  : printf("Invalid choice");
}
}
}







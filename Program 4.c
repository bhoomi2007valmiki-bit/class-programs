#include<stdio.h>
void main ( )
{
int marks;
printf(" enter the  marks");
scanf("%d", &marks);
 if (marks>90)
printf("distiction");
else if(marks>80)
printf("first class");
else if(marks>70)
printf("second class");
else if(marks>60)
printf("third class");
else if(marks>50)
printf("pass");
else
printf("fail");
}

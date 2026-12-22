#include<stdio.h>
#include<string.h>
void main ()
{
char firstname[1000],initialname[1000],name[1000];
int i=0, j=0, length ,limit;
printf("enter the firstname ");
scanf("%s",firstname);
printf("enter the intialname");
scanf("%s",initialname);
printf("enter the limit");
scanf("%d",&limit);


while(firstname[i]!='\0')
{
name[i]=firstname[i];
i++;
}
firstname[i]= ' ' ;
i++;

while(initialname[j]!='\0')
{
name[i]=initialname[j];
j++;
i++;
}
name[i]='\0';

while(name[length]!='\0')
{
length++;
}
printf("combined name%s\n",name);
printf("the length of name %d\n",length);
if(length <=limit)
{
printf("name fits to the wrist band\n");
}
else
{
printf("doesn't fits\n");
}
}

#include<stdio.h>
int main ()
{
int a[100],n,i,key,found=0;
printf("enter the number of element");
scanf("%d",&n);
for(i=0;i<n;i++)
{
scanf("%d",&a[i]);
}
printf("enter the element to be searched");
scanf("%d",&key);
for(i=0;i<n;i++)
{
if(key==a[i])
{
found=1;
break;
}
}
if(found==1)
printf("element found at position %d",i+1);
else
printf("element not found");
return 0;
}

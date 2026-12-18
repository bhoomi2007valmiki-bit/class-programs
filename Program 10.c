#include<stdio.h>
#include<math.h>
#include<string.h>
void main ( )
{
float a[50],sum=0,sumvar=0,mean,var,sd;
float *ptr;
int n,i;
printf("enter the number of trading days");
scanf("%d",&n);
printf("enter the closing prices for %d days \n",n);
for(i=0;i<n;i++)
{
scanf("%f",&a[i]);
}
ptr=a;
for(i=0;i<n;i++)
{
sum =sum+*ptr;
ptr++;
}
mean=sum;
ptr=a;
for(i=0;i<n;i++)
{
sumvar=sumvar+(pow((*ptr-mean),2));
ptr++;
}
var=sumvar;
sd=sqrt(var);
printf("Total sum of closing prices=%0.2f\n",sum);
printf("avearge closing prices =%0.2f\n" ,mean);
printf("standard deviation =%0.2f\n",sd);
}

//bubble sort
#include<stdio.h>
void main()
{
  int a[60],i,j,n,temp;
  printf("enter the size of the array");
  scanf("%d",&n);
  printf("enter the %delements");
  for(i=0;i<n;i++)
{ 
  scanf("%d",&a[i]);
}
   printf("entered elements are");
   for(i=0;i<n;i++);
{
  printf("%d",a[i]);
}
  printf("\n******SORTINGGG*****\n");
  for(i=0;i<n-1;i++)
{  
  for(j=0;j<n-i-1;j++)
{  
   if(a[j]>a[j+1])
{
   temp=a[j];
   a[j]=a[j+1];
   a[j+1]=temp;
  }
 }
}
  printf("the sorted elements are\n");
  for(i=0;i<n;i++)
{
  printf("%d",a[i]);
}
}

//selection sort

#include<stdio.h>
void main()
{
  int a[20],i,n,j;
  printf("enter the size of the array");
  scanf("%d",&n);
  printf("enter the %delements \n");
  for(i=0;i<n;i++)
{ 
   scanf("%d",&a[20]);
}
  for(i=0;i<n;i++)
{
for(j=i+1;j<n;j++)
{
if(a[i]>a[j]);
{ 
  temp=a[i];
  a[i]=a[j];
  a[j]=temp;
    }
  }
}
   printf("the sorted elements are\n");
    for(i=0;i<n;i++)
{
    printf("%d",a[i]);
}
}

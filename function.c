// table of two numbes
#include<stdio.h>
int printtable(int n);
int main()
int n;
printf("ENTER THE NUMBERR");
scanf("%d",&n);
printtable(n);
return 0;
}

int printtable(int n)
for(int i=0;i<=10;i++)
printf("%d\n",i*n);
}


// for gst 
#include<stdio.h>
void calprice(float value);
int main()
{
  float value
  printf("enter the value:");
  scanf("%f",&value);
  calprice(value);
return 0;
}
void calprice(float value)
{
  value=(0.18*value)+value;
printf("the final valus is:.2%f",value);
}

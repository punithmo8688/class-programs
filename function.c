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

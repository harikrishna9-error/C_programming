#include<stdio.h>
int main()
{
	int a1=0,a2=1,n,i;
	printf("enter the no.of values:");
	scanf("%d",&n);
	for(i=2;i<=n;i++)
	{
		int a3=a1+a2;
		printf(" %d",a3);
		a1=a2;
		a2=a3;
	}
	return 0;
}

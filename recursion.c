#include<stdio.h>
main()
{
	int n,rec;
	printf("enter the n value:");
	scanf("%d",&n);
	rec=fact(n);
	printf("the result is = %d",rec);
}
fact(int n)
{
	int rec;
	if(n==0)
	{
		return 1;
	}
	else
	{
		rec=n*fact(n-1);
	}
}

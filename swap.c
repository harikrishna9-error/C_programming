#include<stdio.h>
main()
{
	swap();
}
swap()
{
	int a=5,b=20;
	a=a+b;
	b=a-b;
	a=a-b;
	printf("a=%d b=%d",a,b);
}

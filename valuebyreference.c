#include<stdio.h>
int main()
{
	int a=3,b=9;
	printf("before swap the values:%d %d\n",a,b);
	swap(&a,&b);
}
swap(int *x,int *y)
{
	int t;
	t=*x;
	*x=*y;
	*y=t;
	printf("after swapping the values:%d %d",*x,*y);
}

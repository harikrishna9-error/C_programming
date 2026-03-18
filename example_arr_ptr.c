#include<stdio.h>
int main()
{
	int  *x;
	int arr[6];
	int (*ptr)[6];
	x = arr;
	ptr = &arr;
	printf("x = %p, ptr = %p\n",x,ptr);
	x++;
	ptr++;
	printf("x = %p ,ptr = %p",x,ptr)
}

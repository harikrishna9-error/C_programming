#include<stdio.h>
int main()
{	
	int x = 9;
	int * ptr;
	ptr = &x;
	printf("The value of b is = %d\n",x);
	printf("address of x is = %x\n",&x);
	printf("The pointer points to the address = %d\n",*ptr);
	printf("%d bytes",sizeof(x));
}

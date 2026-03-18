#include<stdio.h>
void sta()
{
	register int i;
	for(i=0;i<5;i++)
	{
		printf("i = %d\n",i);
	}
}

int main()
{
	sta();
	return 0;
}

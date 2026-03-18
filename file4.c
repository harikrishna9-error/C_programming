#include<stdio.h>
void sta()
{
	static int count = 0;
	count++;
	printf("count = %d\n",count);
}
int main(){
	sta();
	sta();
	sta();
	return 0;
}

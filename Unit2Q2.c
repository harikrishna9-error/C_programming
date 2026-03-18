#include<stdio.h>
int main(){
	int a,b,c;
	printf("enter the values a,b,c:");
	scanf("%d %d %d",&a,&b,&c);
	int D=b*b-4*a*c;
	if(D>0)
	{
		printf("roots are real and different\n");
	}
	else if(D==0)
	{
		printf("roots are real and equal\n");
	}
	else
	{
		printf("roots are imaginary");
	}
}

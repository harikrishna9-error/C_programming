#include<stdio.h>
int main(){
	int n,N,r,sum=0;
	printf("enter the number:");
	scanf("%d",&n);
	N=n;
	while(n>0)
	{
		r=n%10;
		sum=sum+(r*r*r);
		n=n/10;
	}
	if(N==sum)
	{
		printf("%d is armstrong number\n",N);
	}
	else{
		printf("%d is not a armstrong number",N);
	}
}

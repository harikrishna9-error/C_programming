#include<stdio.h>
int main(){
	int n,N,r,rev=0;
	printf("enter the number:");
	scanf("%d",&n);
	N=n;
	while(n>0)
	{
		r=n%10;
		rev=rev*10+r;
		n=n/10;
	}
	if(N==rev)
	{
		printf("%d is palindrome\n",N);
	}
	else{
		printf("%d is not a palindrome",N);
	}
}

#include<stdio.h>
int main(){
	int n,a[3];
	printf("enter the values=");
	for(n=0;n<=3;n++)
	{
		scanf("%d",&a[n]);
		printf(" element =%d\b sizeof array=%d\n adress=%d\n",a[n],sizeof(a[n]),&a[n]);
	}
}

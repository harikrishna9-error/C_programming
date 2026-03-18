#include<stdio.h>
int main(){
	int a[3][3],trace=0,i,j;
	printf("enter the elements of matrix A:");
	for(i=0;i<3;i++)
	{
		for(j=0;j<3;j++)
		{
			scanf("%d",&a[i][j]);
			printf("%d\t",a[i][j]);
		}printf("\n");
	}printf("\ntr(A)=");
	for(i=0;i<3;i++)
	trace=trace+a[i][i];
	printf("%d",trace);
}

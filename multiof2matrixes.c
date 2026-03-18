#include<stdio.h>
int main(){
	int a[2][2],t[2][2],i,j;
	printf("enter the elements of matrix a and t:");
	for(i=0;i<2;i++)
	{
		for(j=0;j<2;j++)
		{
			scanf("%d",&a[i][j]);
			printf("%d\t",a[i][j]);
		}printf("\n");
	}printf("\ntranspose(A)=\n");
	for(i=0;i<2;i++)
	{
		for(j=0;j<2;j++)
		{
			t[j][i]=a[j][i];
			printf("%d\t",t[j][i]);
		}printf("\n");
	}
}
	

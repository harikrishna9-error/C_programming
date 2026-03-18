#include<stdio.h>
int main()
{
	int a[50],n,i,min,max,min_pos,max_pos;
	printf("enter size of an array:\n");
	scanf("%d",&n);
	printf("enter the elements:\n");
	for(i=0;i<=n;i++)
	{
		scanf("%d",&a[i]);
	}
	min=a[0];
	max=a[0];
	max_pos=0;
	min_pos=0;
	for(i=1;i<=n;i++)
	{
		if(a[i]>max)
		{
			max=a[i];
			max_pos=i+1;
		}
		if(a[i]<min)
		{
			min=a[i];
			min_pos=i+1; 
		}	
	}
	printf("max element=%d located at=%d\n",max,max_pos);
	printf("min element=%d located at=%d\n",min,min_pos);	
}

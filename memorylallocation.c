#include<stdio.h>
#include<stdlib.h>
int main ()
{
	int n,i,*ptr,sum=0;
	printf("enter number of elements: ");
	scanf("%d",&n);
	
	ptr=(int*)malloc(n*sizeof(int));
	if(ptr==NULL)
	{
	printf("sorry! unable to allocate memory");
	exit(0);
    }
    printf("enter elements of array: ");
    for(i=0;i<n;++i)
    {
    scanf("%d",ptr+i);
	}
	for(i=0;i<n;++i)
	{
		printf("elements in array:%d\n",*(ptr+i));
	}
	return 0;
}

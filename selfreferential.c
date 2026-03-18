#include<stdio.h>
struct node
{
	int data1;
	char data2;
	struct node *link;
};
int main()
{
	struct node obj1;
	struct node obj2;
	obj1.link=NULL;
	obj1.data1=30;
	obj1.data2=40;
	obj2.data1=10;
	obj2.data2=20;
	obj2.link=NULL;
	obj2.link=&obj1;
	printf("%d ",obj2.link->data1);
	printf("%d",obj2.link->data2);
}

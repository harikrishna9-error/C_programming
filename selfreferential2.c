#include<stdio.h>
struct node
{
	int data;
	struct node *prev_link;
	struct node *next_link;
};
int main()
{
	struct node obj1;
	struct node obj2;
	struct node obj3;
	obj1.prev_link=NULL;
	obj1.data=10;
	obj1.next_link=NULL;
	obj2.prev_link=NULL;
	obj2.data=20;
	obj2.next_link=NULL;
	obj3.prev_link=NULL;
	obj3.data=30;
	obj3.next_link=NULL;
	obj1.next_link=&obj2;
	obj2.next_link=&obj3;
	obj2.prev_link=&obj1;
	obj3.prev_link=&obj2;
	 
	printf("%d ",obj1.data);
	printf("%d ",obj1.next_link->data);
	printf("\n%d ",obj2.prev_link->data);
	printf("%d ",obj2.data);-
	printf("%d ",obj2.next_link);
	printf("\n%d ",obj3.prev_link->data);
	printf("%d ",obj3.data);

	 
}

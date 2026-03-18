#include<stdio.h>
struct car
{
	int c_no;
	char c_name[10];
};
struct registration
{
	int reg_no;
	char reg_type[10];
	struct car c;
};
int main()
{
	struct registration r;
	printf("enter the car data:\n");
	scanf("%d %s",&r.c.c_no,&r.c.c_name);
	printf("carno:%d carname:%s",r.c.c_no,r.c.c_name);
	printf("\nenter registration data:");
	scanf("%d %s",&r.reg_no,&r.reg_type);
	printf("regno=%d regtype=%s",r.reg_no,r.reg_type);
}

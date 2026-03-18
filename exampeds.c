#include<stdio.h>
struct student
{
	int rollno;
	char name[50];
};
int main()
{
	struct student s[3];
	int i;
	printf("enter student details:");
	for(i=0;i<3;i++)
	{
		printf("\nstudent %d rollno and name:",i+1);
		scanf("%d %s",&s[i].rollno,s[i].name);
	}
	for(i=0;i<3;i++)
	{
		printf("\nstudent%d rollno:%d,name:%s",i+1,s[i].rollno,s[i].name);
	}
	return 0;
}

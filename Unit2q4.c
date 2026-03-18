#include<stdio.h> 
int main(){
	int a,b;
	char sym;
	printf("enter the symbol:\n");
	scanf("%c",&sym);
	printf("enter a and b values:\n");
	scanf("%d %d",&a,&b);
	switch(sym)
	{
		case '+':printf("%d+%d=%d\n",a,b,a+b);
		break;
		case '-':printf("%d-%d=%d\n",a,b,a-b);
		break;
		case '*':printf("%d*%d=%d\n",a,b,a*b);
		break;
		case '/':printf("%d/%d=%d\n",a,b,a/b);
		break;
	}
}

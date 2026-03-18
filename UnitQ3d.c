#include<stdio.h>
int main(){
	int a=3,b=10,c=5;
	printf("a=%d,b=%d,c=%d\n",a,b,c);
	if(a>b&&a>c){
		printf("a is max\n");}
	if(b>a&&b>c){
		printf("b is max\n");}
	if(c>a&&c>b){
		printf("c is max\n");}
}

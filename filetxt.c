#include<stdio.h>
main(){
	FILE *fp;
	fp =fopen("file.txt","w");
	fprintf(fp,"writing the program");
	fclose(fp);
}
